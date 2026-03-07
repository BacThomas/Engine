#pragma once
#include "Include/Module.h"
#include <map>
#include <SFML/Graphics.hpp>

class InputModule : public Module
{
	/*Module de base de Engine
	recupere tout les input fait par l'utilisateur avec le clavier et la souris*/
public:
	void Start() override;
	void Update() override;

	sf::Vector2f GetMousePosition() { return mousePosition; }
	sf::Vector2f GetMouseDelta() { return mouseDelta; }

	bool GetMouseButtonDown(sf::Mouse::Button _button);
	bool GetKeyDown(sf::Keyboard::Scancode _key);
	bool GetJoystickDown(unsigned int _button);

	bool GetMouseButtonUp(sf::Mouse::Button _button);
	bool GetKeyUp(sf::Keyboard::Scancode _key);
	bool GetJoystickUp(unsigned int _button);


	const std::vector<sf::Event>& GetEvents() { return events; }
	sf::Vector2u GetWindowSize();
private:
	sf::RenderWindow* window = nullptr;

	sf::Vector2f mousePosition;
	sf::Vector2f mouseDelta;
	float joystickPosition[sf::Joystick::AxisCount] = { 0 };

	bool keyDown[sf::Keyboard::KeyCount] = { false };
	bool keyUp[sf::Keyboard::KeyCount] = { false };
	bool mouseDown[sf::Mouse::ButtonCount] = { false };
	bool mouseUp[sf::Mouse::ButtonCount] = { false };
	bool joystickDown[sf::Joystick::ButtonCount] = { false };
	bool joystickUp[sf::Joystick::ButtonCount] = { false };

	std::vector<sf::Event> events;
};

