#pragma once
#include <iostream>

namespace Geometry {

struct Point {
    double x;
    double y;
};

// Calculate distance between two points
// TODO: Complete the code
double distance(const Point& p1, const Point& p2);

// Print point - should output in format (x,y)
// TODO: Complete the code
void printPoint(const Point& point);

} // namespace Geometry