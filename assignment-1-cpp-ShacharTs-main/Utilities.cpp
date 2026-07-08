#include "Utilities.hpp"
#include "Point.hpp"
#include "Circle.hpp"
#include <cmath>
#include <cfloat> // For DBL_MAX

namespace Utils {

    Geometry::Point findClosestToOrigin(const Geometry::Point points[], int size) {
        if (size <= 0) {
            // Return a default point or handle error as specified.
            // Here, returning a point at origin for simplicity.
            return {0.0, 0.0};
        }

        Geometry::Point closestPoint = points[0];
        Geometry::Point origin = {0.0, 0.0};
        double minDistance = Geometry::distance(origin, closestPoint);

        for (int i = 1; i < size; ++i) {
            double currentDistance = Geometry::distance(origin, points[i]);
            if (currentDistance < minDistance) {
                minDistance = currentDistance;
                closestPoint = points[i];
            }
        }
        return closestPoint;
    }

    Geometry::Circle createCircle(double centerX, double centerY, double radius) {
        Geometry::Point center = {centerX, centerY};
        Geometry::Circle circle = {center, radius};
        return circle;
    }

    double calculateAverage(const double arr[], int size) {
        if (size <= 0) {
            return 0.0;
        }
        double sum = 0.0;
        for (int i = 0; i < size; ++i) {
            sum += arr[i];
        }
        return sum / size;
    }
}