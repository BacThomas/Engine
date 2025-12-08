#pragma once
#include <SFML/Graphics.hpp>
#include "string"
	using namespace std;


class MenuUi {
private:
	string option;
	

public:


};

class Bouton : public MenuUi {

public:
    Bouton(const sf::Vector2f& size, const sf::Vector2f& position,
            const std::string& text, const sf::Font& font);

  void draw(sf::RenderWindow& window);
  bool isHovered(const sf::Vector2f& mousePos) const;
   bool isClicked(const sf::Vector2f& mousePos, bool mousePressed) const;

        void setFillColor(const sf::Color& color);
        void setTextColor(const sf::Color& color);
        void setOutline(float thickness, const sf::Color& color);

    private:
        sf::RectangleShape shape;
        sf::Text label;
    };

class TXT : public  MenuUi {
private:

public:

};