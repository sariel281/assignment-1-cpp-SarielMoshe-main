#pragma once
#include "Point.hpp"

namespace Geometry {

struct Circle {
    Point center;
    double radius;
};

// Calculate area of the circle
// TODO: Complete the code
double calculateArea(const Circle& circle);

// Calculate circumference of the circle
// TODO: Complete the code
double calculateCircumference(const Circle& circle);

// Check if a point is inside the circle
// TODO: Complete the code
bool isPointInside(const Circle& circle, const Point& p);

// Print circle - should output in format Circle: center=(x,y), radius=r
// TODO: Complete the code
void printCircle(const Circle& circle);

} // namespace Geometry