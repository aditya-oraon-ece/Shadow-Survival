#include<SFML/Graphics.hpp>
#include <optional>

int main()
{
    sf::RenderWindow window(sf::VideoMode({1280u, 720u}), "Shadow Survival");
    window.setFramerateLimit(60);
    sf::RectangleShape rectangle(sf::Vector2f(50.f, 50.f));
    rectangle.setPosition(sf::Vector2f(640.f, 360.f));
    rectangle.setFillColor(sf::Color::Cyan);
    while(window.isOpen())
    {
        while (const std::optional event = window.pollEvent())
            {
                if (event->is<sf::Event::Closed>())
                 {
                    window.close();
                }
            }   
       
        window.clear(sf::Color(15, 15, 20));
        window.draw(rectangle);
        window.display();
    }
}