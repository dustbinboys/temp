#include <SFML/Graphics.hpp>
#include <iostream>

void drawCircle(sf::RenderWindow& window, int centerX, int centerY, int radius) {
    int x = radius;
    int y = 0;
    int p = 1 - radius; // Bresenham's decision parameter

    // Create a VertexArray to store all points of the circle
    sf::VertexArray circlePoints(sf::Points);

    // Loop through the circle's octants using symmetry
    while (x >= y) {
        // Add all 8 symmetric points to the VertexArray
        circlePoints.append(sf::Vertex(sf::Vector2f(centerX + x, centerY + y), sf::Color::White));  // Octant 1
        circlePoints.append(sf::Vertex(sf::Vector2f(centerX + y, centerY + x), sf::Color::White));  // Octant 2
        circlePoints.append(sf::Vertex(sf::Vector2f(centerX - x, centerY + y), sf::Color::White));  // Octant 4
        circlePoints.append(sf::Vertex(sf::Vector2f(centerX - y, centerY + x), sf::Color::White));  // Octant 3
        circlePoints.append(sf::Vertex(sf::Vector2f(centerX + x, centerY - y), sf::Color::White));  // Octant 5
        circlePoints.append(sf::Vertex(sf::Vector2f(centerX + y, centerY - x), sf::Color::White));  // Octant 6
        circlePoints.append(sf::Vertex(sf::Vector2f(centerX - x, centerY - y), sf::Color::White));  // Octant 7
        circlePoints.append(sf::Vertex(sf::Vector2f(centerX - y, centerY - x), sf::Color::White));  // Octant 8

        // Increment y, and adjust the decision parameter
        y++;

        if (p <= 0) {
            p = p + 2 * y + 1;  // Decision parameter chooses to go straight down
        } else {
            x--;  // Decision parameter chooses to go diagonally down-left
            p = p + 2 * y - 2 * x + 1;
        }
    }

    // Draw the entire circle
    window.draw(circlePoints);
}

int main() {
    // Create a window
    sf::RenderWindow window(sf::VideoMode(800, 600), "Bresenham Circle Drawing Algorithm");

    // Variables to store user input for center and radius
    int centerX, centerY, radius;

    // Prompt the user for input
    std::cout << "Enter the center coordinates (x y): ";
    std::cin >> centerX >> centerY;

    std::cout << "Enter the radius: ";
    std::cin >> radius;

    // Main rendering loop
    while (window.isOpen()) {
        sf::Event event;
        while (window.pollEvent(event)) {
            if (event.type == sf::Event::Closed) {
                window.close();
            }
        }

        // Clear the window
        window.clear(sf::Color::Black);

        // Draw the circle with user-defined parameters
        drawCircle(window, centerX, centerY, radius);

        // Display the window contents
        window.display();
    }

    return 0;
}

