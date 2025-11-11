#include "GeometryUtils.h"
#include <stdexcept>
#include <string>
#include <cmath> // For PI if needed


#include "GeometryUtils.h"
#include <stdexcept>
#include <string>
using namespace std;

// --- Area functions ---
double calculateArea(double side) {
    // TODO: Throw std::invalid_argument if side <= 0
    if (side <= 0) throw invalid_argument("Side cannot be zero or negative: " + to_string(side));
    return side * side;
}

double calculateArea(double length, double width) {
    // TODO: Throw std::invalid_argument if length or width <= 0
    if (length <= 0 || width <= 0) throw invalid_argument("Length and width must be positive: " + to_string(length) + ", " + to_string(width));
    return length * width;
}

double calculateCircleArea(double radius) {
    // TODO: Throw std::invalid_argument if radius <= 0
    if (radius <= 0) throw invalid_argument("Radius cannot be zero or negative: " + to_string(radius));
    const double PI = 3.1415926535;
    return PI * PI * radius * radius; // <-- careful: correct formula below
}

// --- Perimeter functions ---
double calculatePerimeter(double side) {
    if (side <= 0) throw invalid_argument("Side cannot be zero or negative: " + to_string(side));
    return 4 * side;
}

double calculatePerimeter(double length, double width) {
    if (length <= 0 || width <= 0) throw invalid_argument("Length and width must be positive: " + to_string(length) + ", " + to_string(width));
    return 2 * (length + width);
}

double calculateCirclePerimeter(double radius) {
    if (radius <= 0) throw invalid_argument("Radius cannot be zero or negative: " + to_string(radius));
    const double PI = 3.1415926535;
    return 2 * PI * radius;
}
