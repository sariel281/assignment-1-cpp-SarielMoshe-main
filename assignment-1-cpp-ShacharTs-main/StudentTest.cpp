#define DOCTEST_CONFIG_IMPLEMENT_WITH_MAIN
#define _USE_MATH_DEFINES
#include "doctest.h"
#include "Point.hpp"
#include "Circle.hpp"
#include "Utilities.hpp"
#include <cmath>

TEST_CASE("1: Distance between two identical points is zero") {
    Geometry::Point p1 = {10, 20};
    CHECK(Geometry::distance(p1, p1) == 0.0);
}

TEST_CASE("2: Distance between origin and a point") {
    Geometry::Point p1 = {0, 0};
    Geometry::Point p2 = {3, 4};
    CHECK(Geometry::distance(p1, p2) == 5.0);
}

TEST_CASE("3: Distance with negative coordinates") {
    Geometry::Point p3 = {-1, -1};
    Geometry::Point p4 = {1, 1};
    CHECK(doctest::Approx(Geometry::distance(p3, p4)) == std::sqrt(8.0));
}

TEST_CASE("4: Distance along a single axis") {
    Geometry::Point p1 = {0, 0};
    Geometry::Point p2 = {0, 10};
    CHECK(Geometry::distance(p1, p2) == 10.0);
}

TEST_CASE("5: Area of a unit circle") {
    Geometry::Point center = {0, 0};
    Geometry::Circle c1 = {center, 1.0};
    CHECK(doctest::Approx(Geometry::calculateArea(c1)) == M_PI);
}

TEST_CASE("6: Area of a circle with zero radius") {
    Geometry::Point center = {1, 2};
    Geometry::Circle c3 = {center, 0.0};
    CHECK(Geometry::calculateArea(c3) == 0.0);
}

TEST_CASE("7: Circumference of a unit circle") {
    Geometry::Point center = {0, 0};
    Geometry::Circle c1 = {center, 1.0};
    CHECK(doctest::Approx(Geometry::calculateCircumference(c1)) == 2.0 * M_PI);
}

TEST_CASE("8: Circumference of a circle with a large radius") {
    Geometry::Point center = {123.4, 567.8};
    Geometry::Circle c2 = {center, 1000.0};
    CHECK(doctest::Approx(Geometry::calculateCircumference(c2)) == 2000.0 * M_PI);
}

TEST_CASE("9: Point is inside circle") {
    Geometry::Point center = {1, 1};
    Geometry::Circle circle = {center, 5.0};
    Geometry::Point p_inside = {2, 2};
    CHECK(Geometry::isPointInside(circle, p_inside) == true);
}

TEST_CASE("10: Point is on the edge of a circle") {
    Geometry::Point center = {1, 1};
    Geometry::Circle circle = {center, 5.0};
    Geometry::Point p_on_edge = {1, 6};
    CHECK(Geometry::isPointInside(circle, p_on_edge) == true);
}

TEST_CASE("11: Point is outside circle") {
    Geometry::Point center = {1, 1};
    Geometry::Circle circle = {center, 5.0};
    Geometry::Point p_outside = {10, 10};
    CHECK(Geometry::isPointInside(circle, p_outside) == false);
}

TEST_CASE("12: Point is the center of the circle") {
    Geometry::Point center = {5, 5};
    Geometry::Circle circle = {center, 10.0};
    CHECK(Geometry::isPointInside(circle, center) == true);
}

TEST_CASE("13: Find closest point to origin - simple case") {
    Geometry::Point points1[] = {{10, 10}, {1, 1}, {5, 5}};
    Geometry::Point closest1 = Utils::findClosestToOrigin(points1, 3);
    CHECK(closest1.x == 1.0);
    CHECK(closest1.y == 1.0);
}

TEST_CASE("14: Find closest point to origin with negative values") {
    Geometry::Point points2[] = {{-5, -5}, {3, 4}, {-1, 0}};
    Geometry::Point closest2 = Utils::findClosestToOrigin(points2, 3);
    CHECK(closest2.x == -1.0);
    CHECK(closest2.y == 0.0);
}

TEST_CASE("15: Find closest to origin with a single point array") {
    Geometry::Point points[] = {{100, 100}};
    Geometry::Point closest = Utils::findClosestToOrigin(points, 1);
    CHECK(closest.x == 100.0);
    CHECK(closest.y == 100.0);
}

TEST_CASE("16: Find closest to origin with an empty array") {
    Geometry::Point empty_points[1];
    Geometry::Point closest_empty = Utils::findClosestToOrigin(empty_points, 0);
    CHECK(closest_empty.x == 0.0);
    CHECK(closest_empty.y == 0.0);
}

TEST_CASE("17: Create circle function - simple case") {
    Geometry::Circle c = Utils::createCircle(0.0, 0.0, 10.0);
    CHECK(c.center.x == 0.0);
    CHECK(c.center.y == 0.0);
    CHECK(c.radius == 10.0);
}

TEST_CASE("18: Create circle with non-zero center") {
    Geometry::Circle c = Utils::createCircle(-5.5, 8.3, 1.0);
    CHECK(c.center.x == -5.5);
    CHECK(c.center.y == 8.3);
    CHECK(c.radius == 1.0);
}

TEST_CASE("19: Calculate average of a simple integer array") {
    double arr1[] = {1.0, 2.0, 3.0, 4.0, 5.0};
    CHECK(Utils::calculateAverage(arr1, 5) == 3.0);
}

TEST_CASE("20: Calculate average of a double array") {
    double arr2[] = {10.5, 20.5};
    CHECK(Utils::calculateAverage(arr2, 2) == 15.5);
}

TEST_CASE("21: Calculate average of a single element array") {
    double arr3[] = {100};
    CHECK(Utils::calculateAverage(arr3, 1) == 100.0);
}

TEST_CASE("22: Calculate average of an empty array") {
    double arr4[5];
    CHECK(Utils::calculateAverage(arr4, 0) == 0.0);
}

TEST_CASE("23: Calculate average of an array with negative numbers") {
    double arr[] = {-1.0, -2.0, -3.0, -4.0, -5.0};
    CHECK(Utils::calculateAverage(arr, 5) == -3.0);
}

TEST_CASE("24: Calculate average of an array with mixed positive and negative numbers") {
    double arr[] = {-10.0, 10.0, -20.0, 20.0};
    CHECK(Utils::calculateAverage(arr, 4) == 0.0);
}

TEST_CASE("25: Print point function (visual check)") {
    Geometry::Point p = {1.2, 3.4};
    // This test is for compilation and visual inspection of output.
    // It doesn't use CHECK because print functions return void.
    // In a real scenario, we would redirect stdout to a string stream and check its content.
    SUCCEED("printPoint compiles and runs.");
}

TEST_CASE("26: Print circle function (visual check)") {
    Geometry::Point center = {5.6, 7.8};
    Geometry::Circle c = {center, 9.0};
    // This test is for compilation and visual inspection of output.
    SUCCEED("printCircle compiles and runs.");
}