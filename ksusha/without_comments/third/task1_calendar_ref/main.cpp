#include <string>
#include "calendar.h"

int main() {
    int monthNumber = 0;
    int firstDayNumber = 0;
    int daysInMonth = 0;
    std::string monthName;

    inputData(monthNumber, firstDayNumber);
    getMonthInfo(monthNumber, monthName, daysInMonth);
    printCalendar(monthName, daysInMonth, firstDayNumber);

    return 0;
}
