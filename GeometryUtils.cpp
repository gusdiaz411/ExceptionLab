#include "GeometryUtils.h"
#include <stdexcept>
#include <string>
#include <cmath> // For PI if needed

/**
 * @brief Calculates the area of a square.
 * @throws std::invalid_argument if side is <= 0
 */

double calculateArea(double side) {
    // TODO: Throw std::invalid_argument if side <= 0
    if (side <= 0) {
        throw std::invalid_argument("Side cannot be zero or negative: " + std::to_string(side));
    }
    return side * side;
}

/**
 * @brief Calculates the area of a rectangle.
 * @throws std::invalid_argument if length or width <= 0
 */
double calculateArea(double length, double width) {
    // TODO: Throw std::invalid_argument if length or width <= 0
    if (length <= 0 || width <= 0) {
        throw std::invalid_argument("Length and width must be positive: " + std::to_string(length) + ", " + std::to_string(width));
    }
    return length * width;
}
/**
 * @brief Calculates the area of a circle.
 * @throws std::invalid_argument if radius <= 0
 */
double calculateCircleArea(double radius) {
    // TODO: Throw std::invalid_argument if radius <= 0
    if (radius <= 0) {
        throw std::invalid_argument("Radius cannot be zero or negative: " + std::to_string(radius));
    }
    const double PI = 3.1415926535;
    return PI * radius * radius;
}