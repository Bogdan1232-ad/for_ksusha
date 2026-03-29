#include <iostream>
#include <random>

#ifdef _WIN32
#include <windows.h>
#else
#include <chrono>
#include <thread>
#endif

void inputRange(int& lowerBound, int& upperBound) {
    std::cout << "Vvedite nizhnyuyu granitsu: ";
    std::cin >> lowerBound;

    std::cout << "Vvedite verhnyuyu granitsu: ";
    std::cin >> upperBound;

    if (lowerBound > upperBound) {
        int temp = lowerBound;
        lowerBound = upperBound;
        upperBound = temp;
    }
}

inline void printNumber(int number) {
    std::cout << number << ' ';
}

void sleepDelay() {
#ifdef _WIN32
    Sleep(100);
#else
    std::this_thread::sleep_for(std::chrono::milliseconds(100));
#endif
}

int main() {
    int lowerBound = 0;
    int upperBound = 0;
    int counter = 0;

    inputRange(lowerBound, upperBound);

    std::random_device rd;
    std::mt19937 gen(rd());
    auto randomNumber = [&gen, lowerBound, upperBound]() {
        std::uniform_int_distribution<int> dist(lowerBound, upperBound);
        return dist(gen);
    };

    std::cout << '\n';

    while (true) {
        printNumber(randomNumber());
        counter++;
        if (counter % 20 == 0) {
            std::cout << '\n';
        }

        sleepDelay();
    }

    return 0;
}
