#include <iostream>
#include "print_result.h"
#include "globals.h"

void printResult() {
    // эта функция берет итог из глобальной переменной
    std::cout << "Ploshchad pyatiugolnika = " << pentagonArea << '\n';
}
