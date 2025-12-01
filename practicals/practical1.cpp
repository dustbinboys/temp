#include <SFML/Graphics.hpp>
#include <iostream>

void drawLine(int x0, int y0, int x1, int y1, sf::RenderWindow &window) {
    int dx = x1 - x0;
    int dy = y1 - y0;
    int p = 2 * dy - dx;
    int x = x0;
    int y = y0;

    sf::Vertex line[] = {
        sf::Vertex(sf::Vector2f(x0, y0), sf::Color::White),
        sf::Vertex(sf::Vector2f(x1, y1), sf::Color::White)
    };

    window.draw(line, 2, sf::Lines);
}

int main() {
    int x0, y0, x1, y1;

    std::cout << "Enter co-ordinates of first point: ";
    std::cin >> x0 >> y0;
    std::cout << "Enter co-ordinates of second point: ";
    std::cin >> x1 >> y1;

    // Create a window for drawing
    sf::RenderWindow window(sf::VideoMode(800, 600), "SFML Line Drawing");

    while (window.isOpen()) {
        sf::Event event;
        while (window.pollEvent(event)) {
            if (event.type == sf::Event::Closed) {
                window.close();
            }
        }

        window.clear();
        drawLine(x0, y0, x1, y1, window);
        window.display();
    }

    return 0;
}

