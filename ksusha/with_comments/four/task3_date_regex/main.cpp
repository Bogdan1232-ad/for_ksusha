#include <iostream>
#include <regex>
#include <string>

char getSeparator(const std::string& date) {
    for (size_t i = 0; i < date.size(); i++) {
        if (date[i] == '.' || date[i] == '/' || date[i] == '-') {
            return date[i];
        }
    }

    return '\0';
}

bool isLeapYear(int year) {
    if (year % 400 == 0) {
        return true;
    }

    if (year % 100 == 0) {
        return false;
    }

    return year % 4 == 0;
}

int getDaysInMonth(int month, int year) {
    switch (month) {
        case 1:
        case 3:
        case 5:
        case 7:
        case 8:
        case 10:
        case 12:
            return 31;
        case 4:
        case 6:
        case 9:
        case 11:
            return 30;
        case 2:
            return isLeapYear(year) ? 29 : 28;
        default:
            return 0;
    }
}

bool isValidDate(const std::string& date) {
    // Шаблон проверяет только общую форму даты.
    std::regex pattern("^\\d{2}[./-]\\d{2}[./-](\\d{2}|\\d{4})$");
    std::smatch match;

    if (!std::regex_match(date, pattern)) {
        return false;
    }

    char separator = getSeparator(date);

    if (separator == '\0') {
        return false;
    }

    if (date[2] != separator || date[5] != separator) {
        return false;
    }

    int day = std::stoi(date.substr(0, 2));
    int month = std::stoi(date.substr(3, 2));
    int year = std::stoi(date.substr(6));

    if (month < 1 || month > 12) {
        return false;
    }

    if (day < 1) {
        return false;
    }

    if (day > getDaysInMonth(month, year)) {
        return false;
    }

    return true;
}

int main() {
    std::string date;

    while (true) {
        std::cout << "Vvedite datu v lyubom formate (12.11.2018, 12/11/18 i dr.): ";
        std::getline(std::cin, date);

        if (isValidDate(date)) {
            std::cout << "Data " << date << " vvedena pravilno\n";
            break;
        } else {
            std::cout << "Data vvedena nepravilno\n";
        }
    }

    return 0;
}
