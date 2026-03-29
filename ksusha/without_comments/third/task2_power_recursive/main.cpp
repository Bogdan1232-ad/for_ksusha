#include <iostream>

#define PRINT_RESULT(number, power, result) \
    std::cout << "Chislo " << number << " v stepeni " << power << " = " << result << '\n'

inline void input(double& n, int& p) {
    std::cout << "Vvedite chislo: ";
    std::cin >> n;

    std::cout << "Vvedite stepen chisla: ";
    std::cin >> p;
}

double power(double n, int p = 2) {
    if (p == 0) {
        return 1.0;
    }
    if (p < 0) {
        return 1.0 / power(n, -p);
    }

    return n * power(n, p - 1);
}

int main() {
    double n = 0.0;
    int p = 2;

    input(n, p);

    double resultDefault = power(n);
    double resultCustom = power(n, p);

    std::cout << '\n';
    PRINT_RESULT(n, 2, resultDefault);
    std::cout << '\n';
    PRINT_RESULT(n, p, resultCustom);

    return 0;
}
