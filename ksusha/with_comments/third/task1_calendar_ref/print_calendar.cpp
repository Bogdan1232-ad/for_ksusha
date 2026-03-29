#include <iostream>
#include <iomanip>
#include "calendar.h"

void printCalendar(const std::string& monthName, int daysInMonth, int firstDayNumber) {
    std::cout << "\n" << monthName << "\n";
    std::cout << " Pn Vt Sr Cht Pt Sb Vs\n";

    // пустые места до первого дня месяца.
    for (int i = 1; i < firstDayNumber; i++) {
        std::cout << std::setw(3) << " ";
    }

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
