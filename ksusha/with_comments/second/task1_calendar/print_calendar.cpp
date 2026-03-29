#include <iostream>
#include <iomanip>
#include "calendar.h"

void printCalendar() {
    std::cout << "\n" << monthName << "\n";
    std::cout << " Pn Vt Sr Cht Pt Sb Vs\n";

    // сначала печатаем пустые места до первого дня месяца
    for (int i = 1; i < firstDayNumber; i++) {
        std::cout << std::setw(3) << " ";
    }

    // печатаем дни месяца по строкам по 7 дней
    for (int day = 1; day <= daysInMonth; day++) {
        std::cout << std::setw(3) << day;

        if ((day + firstDayNumber - 1) % 7 == 0) {
            std::cout << '\n';
        }
    }

    if ((daysInMonth + firstDayNumber - 1) % 7 != 0) {
        std::cout << '\n';
    }
}
