#include "calendar.h"

void getMonthInfo(int monthNumber, std::string& monthName, int& daysInMonth) {
    // через ссылки функция меняет переменные, которые были переданы из main
    switch (monthNumber) {
        case 1:
            monthName = "Yanvar";
            daysInMonth = 31;
            break;
        case 2:
            monthName = "Fevral";
            daysInMonth = 28;
            break;
        case 3:
            monthName = "Mart";
            daysInMonth = 31;
            break;
        case 4:
            monthName = "Aprel";
            daysInMonth = 30;
            break;
        case 5:
            monthName = "Mai";
            daysInMonth = 31;
            break;
        case 6:
            monthName = "Iyun";
            daysInMonth = 30;
            break;
        case 7:
            monthName = "Iyul";
            daysInMonth = 31;
            break;
        case 8:
            monthName = "Avgust";
            daysInMonth = 31;
            break;
        case 9:
            monthName = "Sentyabr";
            daysInMonth = 30;
            break;
        case 10:
            monthName = "Oktyabr";
            daysInMonth = 31;
            break;
        case 11:
            monthName = "Noyabr";
            daysInMonth = 30;
            break;
        case 12:
            monthName = "Dekabr";
            daysInMonth = 31;
            break;
        default:
            monthName = "Neizvestnyi mesyats";
            daysInMonth = 30;
            break;
    }
}
