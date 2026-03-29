#include <cmath>
#include "triangle_area.h"
#include "side_length.h"

double calculateTriangleArea(double x1, double y1,
                             double x2, double y2,
                             double x3, double y3) {
    double a = calculateSideLength(x2, y2, x3, y3);
    double b = calculateSideLength(x1, y1, x3, y3);
    double c = calculateSideLength(x1, y1, x2, y2);
    double p = (a + b + c) / 2.0;
    return sqrt(p * (p - a) * (p - b) * (p - c));
}
