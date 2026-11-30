#include<SFML/Graphics.hpp>
#include <optional>

int main()
{
    sf::RenderWindow window(sf::VideoMode({1280u, 720u}), "Shadow Survival");
    window.setFramerateLimit(60);
    sf::RectangleShape player(sf::Vector2f(50.f, 50.f));
    player.setPosition(sf::Vector2f(615.f, 335.f));
    player.setFillColor(sf::Color::Cyan);
    while(window.isOpen())
    {
        while (const std::optional event = window.pollEvent())
            {
                if (event->is<sf::Event::Closed>())
                 {
                    window.close();
                }
            }   
        if (sf::Keyboard::isKeyPressed(sf::Keyboard::Key::W))
        {
            player.move(sf::Vector2f(0.f, -5.f));
        }
        if (sf::Keyboard::isKeyPressed(sf::Keyboard::Key::S))
        {
            player.move(sf::Vector2f(0.f, 5.f));
        }
        if (sf::Keyboard::isKeyPressed(sf::Keyboard::Key::A))
        {
            player.move(sf::Vector2f(-5.f, 0.f));
        }
        if (sf::Keyboard::isKeyPressed(sf::Keyboard::Key::D))
        {
            player.move(sf::Vector2f(5.f, 0.f));
        }
        if (sf::Keyboard::isKeyPressed(sf::Keyboard::Key::Escape))
        {
            window.close();
        }
        float playerX = player.getPosition().x;
        float playerY = player.getPosition().y;
        if(playerX < 0.f)
        {
            player.setPosition(sf::Vector2f(0.f, playerY));
        }
        if(playerX > 1230.f)
        {
            player.setPosition(sf::Vector2f(1230.f, playerY));
        }
        if(playerY < 0.f)
        {
            player.setPosition(sf::Vector2f(playerX, 0.f));
        }
        if(playerY > 670.f)
        {
            player.setPosition(sf::Vector2f(playerX, 670.f));
        }
        window.clear(sf::Color(15, 15, 20));
        window.draw(player);
        window.display();
    }
}