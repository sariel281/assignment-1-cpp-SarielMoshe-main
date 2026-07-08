#include "Circle.hpp"
#include "Point.hpp"
#include <iostream>
#include <cmath>

namespace Geometry {

    double calculateArea(const Circle& c) {
        return M_PI * std::pow(c.radius, 2);
    }

    double calculateCircumference(const Circle& c) {
        return 2 * M_PI * c.radius;
    }

    bool isPointInside(const Circle& c, const Point& p) {
        // A point is inside the circle if its distance from the center is less than or equal to the radius.
        return distance(c.center, p) <= c.radius;
    }

    void printCircle(const Circle& c) {
        std::cout << "Center: ";
        printPoint(c.center);
        std::cout << ", Radius: " << c.radius;
    }
}