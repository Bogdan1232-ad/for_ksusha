#include "calendar.h"

int main() {
    inputData();

    // в эту функцию передаем номер месяца,
    // а обратно получаем название и количество дней.
    getMonthInfo(monthNumber, monthName, daysInMonth);

    printCalendar();

    return 0;
}
