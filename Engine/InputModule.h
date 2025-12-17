#pragma once
#include <map>
#include <SFML/Graphics.hpp>

class InputModule
{
public:
	void Start();
	void Update();

	static sf::Vector2i GetMousePosition() { return mousePosition; }
	static sf::Vector2i GetMouseDelta() { return mouseDelta; }


	static bool GetMouseButtonDown(sf::Mouse::Button _button);
	static bool GetKeyDown(sf::Keyboard::Scancode _key);

	static bool GetMouseButtonUp(sf::Mouse::Button _button);
	static bool GetKeyUp(sf::Keyboard::Scancode _key);

	static const std::vector<sf::Event>& GetEvents() { return events; }
private:
	sf::RenderWindow* window = nullptr;

	static sf::Vector2i mousePosition;
	static sf::Vector2i mouseDelta;

	static std::map<sf::Keyboard::Scancode, bool> keyDown;
	static std::map<sf::Keyboard::Scancode, bool> keyUp;
	static std::map<sf::Mouse::Button, bool> mouseDown; 
	static std::map<sf::Mouse::Button, bool> mouseUp;

	static std::vector<sf::Event> events;
};

