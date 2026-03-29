#include <iostream>
#include "calendar.h"

void inputData(int& monthNumber, int& firstDayNumber) {
    std::cout << "Vvedite nomer mesyatsa: ";
    std::cin >> monthNumber;

    std::cout << "Vvedite nomer pervogo dnya nedeli mesyatsa: ";
    std::cin >> firstDayNumber;

    if (monthNumber < 1 || monthNumber > 12) {
        std::cout << "Oshibka: nomer mesyatsa dolzhen byt ot 1 do 12.\n";
        monthNumber = 1;
    }

    if (firstDayNumber < 1 || firstDayNumber > 7) {
        std::cout << "Oshibka: nomer pervogo dnya dolzhen byt ot 1 do 7.\n";
        firstDayNumber = 1;
    }
}
