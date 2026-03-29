#include "calendar.h"

void getMonthInfo(int month, std::string& name, int& days) {
    // через switch выбираем название месяца и число дней в нем
    switch (month) {
        case 1:
            name = "Yanvar";
            days = 31;
            break;
        case 2:
            name = "Fevral";
            days = 28;
            break;
        case 3:
            name = "Mart";
            days = 31;
            break;
        case 4:
            name = "Aprel";
            days = 30;
            break;
        case 5:
            name = "Mai";
            days = 31;
            break;
        case 6:
            name = "Iyun";
            days = 30;
            break;
        case 7:
            name = "Iyul";
            days = 31;
            break;
        case 8:
            name = "Avgust";
            days = 31;
            break;
        case 9:
            name = "Sentyabr";
            days = 30;
            break;
        case 10:
            name = "Oktyabr";
            days = 31;
            break;
        case 11:
            name = "Noyabr";
            days = 30;
            break;
        case 12:
            name = "Dekabr";
            days = 31;
            break;
        default:
            name = "Neizvestnyi mesyats";
            days = 30;
            break;
    }
}
