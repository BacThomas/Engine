#include "pch.h"
#include "Engine.h"
#include "InputModule.h"
void InputModule::Start()
{
	window = Engine::GetInstance()->GetWindow();
}

void InputModule::Update() {
	events.clear();
	while (const std::optional event = window->pollEvent())
	{
		events.push_back(event);

		if (event->is<sf::Event::Closed>())
		{
			window->close();
		}
		else if (const auto* keyPressed = event->getIf<sf::Event::KeyPressed>())
		{
			keyDown[keyPressed->scancode] = true;
			keyUp[keyPressed->scancode] = false;
		}
		else if (const auto* keyReleased = event->getIf<sf::Event::KeyReleased>())
		{
			keyDown[keyReleased->scancode] = false;
			keyUp[keyReleased->scancode] = true;
		}
		else if (const auto* mouseButtonP = event->getIf<sf::Event::MouseButtonPressed>())
		{
			mouseDown[mouseButtonP->button] = true;
			mouseUp[mouseButtonP->button] = false;
		}
		else if (const auto* mouseButtonR = event->getIf<sf::Event::MouseButtonReleased>())
		{
			mouseDown[mouseButtonR->button] = false;
			mouseUp[mouseButtonR->button] = true;
		}
	}
}

bool InputModule::GetMouseButtonDown(sf::Mouse::Button _button) {
	return mouseDown[_button];
}
bool InputModule::GetKeyDown(sf::Keyboard::Scancode _key) {
	return keyDown[_key];
}

bool InputModule::GetMouseButtonUp(sf::Mouse::Button _button) {
	return mouseUp[_button];
}
bool InputModule::GetKeyUp(sf::Keyboard::Scancode _key) {
	return keyUp[_key];
}
