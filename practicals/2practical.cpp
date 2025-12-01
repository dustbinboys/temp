#include <SFML/Graphics.hpp>
#include <cmath>
#include <iostream>

void drawCircle(sf::RenderWindow& window, int centerX, int centerY, int radius) {
    sf::VertexArray circle(sf::TrianglesFan);  // Create a vertex array for a fan of triangles

    // Add the center of the circle to the array
    circle.append(sf::Vertex(sf::Vector2f(centerX, centerY), sf::Color::White));

    // Add points around the circle
    for (int angle = 0; angle <= 360; ++angle) {
        // Convert angle to radians
        float rad = angle * 3.14159f / 180.0f;
        float x = centerX + radius * cos(rad);
        float y = centerY + radius * sin(rad);

        // Append the new vertex to the array
        circle.append(sf::Vertex(sf::Vector2f(x, y), sf::Color::White));
    }

    // Draw the circle (fan of triangles)
    window.draw(circle);
}

int main() {
    // Create a window
    sf::RenderWindow window(sf::VideoMode(800, 600), "Midpoint Circle Drawing Algorithm");

    // Set circle center and radius
    int centerX = 400;
    int centerY = 300;
    int radius = 100;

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

        // Draw the circle
        drawCircle(window, centerX, centerY, radius);

        // Display the window contents
        window.display();
    }

    return 0;
}

