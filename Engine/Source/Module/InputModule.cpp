#include "pch.h"
#include "Include/Engine.h"
#include "Include/Module/InputModule.h"
#include "Include/Module/WindowModule.h"
#include <iostream>
void InputModule::Start()
{
	WindowModule* windowModule = moduleManager->GetModule<WindowModule>();
	window = windowModule->GetWindow();
}

void InputModule::Update() {
	events.clear();
	while (auto event = window->pollEvent())
	{
		events.push_back(*event);
		
		if (event->is<sf::Event::Closed>())
		{
			window->close();
		}
		else if (const auto* keyPressed = event->getIf<sf::Event::KeyPressed>())
		{
			sf::Keyboard::Key key = keyPressed->code;
			const auto index = static_cast<unsigned int>(key);

			if (index < sf::Keyboard::KeyCount) {
				keyDown[index] = true;
				keyUp[index] = false;
			}
		}
		else if (const auto* keyReleased = event->getIf<sf::Event::KeyReleased>())
		{
			sf::Keyboard::Key key = keyReleased->code;
			const auto index = static_cast<unsigned int>(key);

			if (index < sf::Keyboard::KeyCount) {
				keyDown[index] = false;
				keyUp[index] = true;
			}
		}
		else if (const auto* mouseButtonP = event->getIf<sf::Event::MouseButtonPressed>())
		{
			sf::Mouse::Button button = mouseButtonP->button;
			const auto index = static_cast<unsigned int>(button);

			if (index < sf::Mouse::ButtonCount) {
				mouseDown[index] = true;
				mouseUp[index] = false;

			}
		}
		else if (const auto* mouseButtonR = event->getIf<sf::Event::MouseButtonReleased>())
		{
			sf::Mouse::Button button = mouseButtonR->button;
			const auto index = static_cast<unsigned int>(button);

			if (index < sf::Mouse::ButtonCount) {
				mouseDown[index] = false;
				mouseUp[index] = true;

			}
		}
		else if (const auto* buttonPressed = event->getIf<sf::Event::JoystickButtonPressed>()) {
			joystickDown[buttonPressed->button] = true;
			joystickUp[buttonPressed->button] = false;
		}
		else if (const auto* buttonReleased = event->getIf<sf::Event::JoystickButtonReleased>()) {
			joystickDown[buttonReleased->button] = false;
			joystickUp[buttonReleased->button] = true;
		}
	}

	const sf::Vector2f previous_mouse_position = sf::Vector2f(mousePosition);
	mousePosition = window->mapPixelToCoords(sf::Mouse::getPosition(*window));
	mouseDelta = mousePosition - previous_mouse_position;

	for (int i = 0; i < sf::Joystick::AxisCount; i++) {
		joystickPosition[i] = sf::Joystick::getAxisPosition(0, static_cast<sf::Joystick::Axis>(i));
	}
}


bool InputModule::GetMouseButtonDown(sf::Mouse::Button button) {
	const auto index = static_cast<unsigned int>(button);

	if (index < sf::Mouse::ButtonCount) {
		return mouseDown[index];
	}
	return false;
}
bool InputModule::GetKeyDown(sf::Keyboard::Scancode key) {
	const auto index = static_cast<unsigned int>(key);

	if (index < sf::Keyboard::KeyCount) {
		return keyDown[index];
	}
	return false;
}

bool InputModule::GetJoystickDown(unsigned int _button)
{
	if (_button < sf::Joystick::ButtonCount) {
		return joystickDown[_button];
	}
}

bool InputModule::GetMouseButtonUp(sf::Mouse::Button button) {
	const auto index = static_cast<unsigned int>(button);

	if (index < sf::Mouse::ButtonCount) {
		return mouseUp[index];
	}
	return false;
}
bool InputModule::GetKeyUp(sf::Keyboard::Scancode key) {
	const auto index = static_cast<unsigned int>(key);

	if (index < sf::Keyboard::KeyCount) {
		return keyUp[index];
	}
	return false;
}
bool InputModule::GetJoystickUp(unsigned int _button)
{
	if (_button < sf::Joystick::ButtonCount) {
		return joystickUp[_button];
	}
}
sf::Vector2u InputModule::GetWindowSize()
{
	return window->getSize();
}
