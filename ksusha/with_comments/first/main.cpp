#include <iostream>
#include "triangle_area.h"
#include "print_result.h"
#include "globals.h"

int main() {
    // координаты вершин пятиугольника 
    double x1 = 1.0, y1 = 1.0;
    double x2 = 0.0, y2 = 3.0;
    double x3 = 2.0, y3 = 5.0;
    double x4 = 5.0, y4 = 4.0;
    double x5 = 4.0, y5 = 1.5;

    // рзбиваем пятиугольник на 3 треугольника
    double s1 = calculateTriangleArea(x1, y1, x2, y2, x4, y4);
    double s2 = calculateTriangleArea(x2, y2, x3, y3, x4, y4);
    double s3 = calculateTriangleArea(x1, y1, x4, y4, x5, y5);

    // общая площадь пятиугольника
    pentagonArea = s1 + s2 + s3;

    std::cout << "Ploshchad 1-go treugolnika = " << s1 << '\n';
    std::cout << "Ploshchad 2-go treugolnika = " << s2 << '\n';
    std::cout << "Ploshchad 3-go treugolnika = " << s3 << '\n';

    printResult();

    return 0;
}
