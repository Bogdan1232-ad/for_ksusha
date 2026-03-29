#include <iostream>
#include <iomanip>
#include "clock.h"

void print(Time currentTime) {
    // \r возвращает курсор в начало строки,
    // поэтому время каждый раз печатается на одном месте
    std::cout << '\r'
              << std::setw(31) << ""
              << std::setfill('0') << std::setw(2) << currentTime.hour << ':'
              << std::setfill('0') << std::setw(2) << currentTime.min << ':'
              << std::setfill('0') << std::setw(2) << currentTime.sec
              << std::setfill(' ')
              << std::flush;
}
