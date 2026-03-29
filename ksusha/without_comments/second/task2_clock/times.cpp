#include <iostream>
#include "clock.h"

void times() {
    Time currentTime = {1, 14, 56};
    for (int i = 0; i < 10; i++) {
        std::cout << '\n';
    }

    std::cout << "                         Moskovskoe vremya" << std::endl;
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
