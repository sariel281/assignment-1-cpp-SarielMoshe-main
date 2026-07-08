#include "Point.hpp"
#include <iostream>
#include <cmath>

namespace Geometry {

    /**
     * @brief Calculates the Euclidean distance between two points.
     * @param p1 The first point.
     * @param p2 The second point.
     * @return The distance between p1 and p2.
     */
    double distance(const Point& p1, const Point& p2) {
        return std::sqrt(std::pow(p2.x - p1.x, 2) + std::pow(p2.y - p1.y, 2));
    }

    void printPoint(const Point& p) {
        std::cout << "(" << p.x << ", " << p.y << ")";
    }
}