#include "MenuUi.h"
#include "pch.h"



Bouton::Bouton(const sf::Vector2f& size, const sf::Vector2f& position,
    const std::string& text, const sf::Font& font) : label( font,text) {
    shape.setSize(size);
    shape.setPosition(position);
    shape.setFillColor(sf::Color::Blue);

    label.setFont(font);
    label.setString(text);
    label.setCharacterSize(20);
    label.setFillColor(sf::Color::White);

    // Centrer le texte dans le bouton
    sf::FloatRect textBounds = label.getLocalBounds();
    label.setOrigin(textBounds.position.x + textBounds.size.x / 2.f,
        textBounds.position.y + textBounds.size.y / 2.f);
    label.setPosition(position.x + size.x / 2.f, position.y + size.y / 2.f);
}

void Bouton::draw(sf::RenderWindow& window) {
    window.draw(shape);
    window.draw(label);
}

bool Bouton::isHovered(const sf::Vector2f& mousePos) const {
    return shape.getGlobalBounds().contains(mousePos);
}

bool Bouton::isClicked(const sf::Vector2f& mousePos, bool mousePressed) const {
    return isHovered(mousePos) && mousePressed;
}

void Bouton::setFillColor(const sf::Color& color) {
    shape.setFillColor(color);
}

void Bouton::setTextColor(const sf::Color& color) {
    label.setFillColor(color);
}

void Bouton::setOutline(float thickness, const sf::Color& color) {
    shape.setOutlineThickness(thickness);
    shape.setOutlineColor(color);
}
