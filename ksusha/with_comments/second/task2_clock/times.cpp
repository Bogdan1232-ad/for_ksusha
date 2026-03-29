#include <iostream>
#include "clock.h"

void times() {
    // начальное время по условию
    Time currentTime = {1, 14, 56};

    // несколько пустых строк, чтобы время было примерно по центру экрана
    for (int i = 0; i < 10; i++) {
        std::cout << '\n';
    }

    std::cout << "                         Moskovskoe vremya" << std::endl;

    // бесконечный цикл имитирует работу часов
    while (true) {
        print(currentTime);
        sleepOneSecond();

        currentTime.sec++;

        if (currentTime.sec == 60) {
            currentTime.sec = 0;
            currentTime.min++;
        }

        if (currentTime.min == 60) {
            currentTime.min = 0;
            currentTime.hour++;
        }

        if (currentTime.hour == 24) {
            currentTime.hour = 0;
        }
    }
}
