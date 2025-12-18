#include "pch.h"
#include "WindowModule.h"

void WindowModule::Awake()
{
    window = new sf::RenderWindow(sf::VideoMode({ 600,400 }), "default");
}

void WindowModule::Clear()
{
    window->clear();
}

void WindowModule::Display()
{
    window->display();
}

sf::RenderWindow* WindowModule::GetWindow()
{
    return window;
}
