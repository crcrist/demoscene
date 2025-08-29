#include <SFML/Graphics.hpp>
#include <cmath>

int main() {

    sf::RenderWindow window(sf::VideoMode(800, 600), "SFML RenderWindow Example");

    // sf::CircleShape circle(50.f);
    // circle.setFillColor(sf::Color::Green);
    // circle.setPosition(350, 250);

    sf::RectangleShape rectangle;
    rectangle.setSize(sf::Vector2f(100, 50));
    rectangle.setFillColor(sf::Color::Red);
    rectangle.setOutlineColor(sf::Color::Red);
    rectangle.setOutlineThickness(5);
    rectangle.setPosition(50, 600);

    sf::RectangleShape rectangle2;
    rectangle2.setSize(sf::Vector2f(100, 50));
    rectangle2.setFillColor(sf::Color::Yellow);
    rectangle2.setOutlineColor(sf::Color::Yellow);
    rectangle2.setOutlineThickness(5);
    rectangle2.setPosition(200, 600);

    sf::RectangleShape rectangle3;
    rectangle3.setSize(sf::Vector2f(100, 50));
    rectangle3.setFillColor(sf::Color::Green);
    rectangle3.setOutlineColor(sf::Color::Green);
    rectangle3.setOutlineThickness(5);
    rectangle3.setPosition(350, 600);

    sf::RectangleShape rectangle4;
    rectangle4.setSize(sf::Vector2f(100, 50));
    rectangle4.setFillColor(sf::Color::Blue);
    rectangle4.setOutlineColor(sf::Color::Blue);
    rectangle4.setOutlineThickness(5);
    rectangle4.setPosition(500, 600);

    sf::RectangleShape rectangle5;
    rectangle5.setSize(sf::Vector2f(100, 50));
    rectangle5.setFillColor(sf::Color::Magenta);
    rectangle5.setOutlineColor(sf::Color::Magenta);
    rectangle5.setOutlineThickness(5);
    rectangle5.setPosition(650, 600);

    double frame_counter = 0.0;
    int y_axis_defualt = 0;
    bool backward_flag = false;

    while (window.isOpen()) {

        sf::Event event;
        while  (window.pollEvent(event)) {
            if (event.type == sf::Event::Closed)
                window.close();
        }

        window.clear(sf::Color::Black);
        
        
        rectangle.setSize(sf::Vector2f(100, y_axis_defualt - frame_counter ));
        rectangle2.setSize(sf::Vector2f(100, y_axis_defualt - frame_counter * 1.2 ));
        rectangle3.setSize(sf::Vector2f(100, y_axis_defualt - frame_counter * 1.4));
        rectangle4.setSize(sf::Vector2f(100, y_axis_defualt - frame_counter * 1.6));
        rectangle5.setSize(sf::Vector2f(100, y_axis_defualt - frame_counter * 1.8));
                
        window.draw(rectangle);
        window.draw(rectangle2);
        window.draw(rectangle3);
        window.draw(rectangle4);
        window.draw(rectangle5);
        

        window.display();

        if (frame_counter <= 600 && backward_flag == false) {
            frame_counter += .125;

            if (frame_counter == 600) {
                backward_flag = true;
            }
        }
        else if (frame_counter >= 0 && backward_flag == true) {
            frame_counter -= .125;

            if (frame_counter == 0) {
                backward_flag = false;
            }
        }
        

    }

    return 0;
}
