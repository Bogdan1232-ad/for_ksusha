#ifndef CALENDAR_H
#define CALENDAR_H

#include <string>

void inputData(int& monthNumber, int& firstDayNumber);
void getMonthInfo(int monthNumber, std::string& monthName, int& daysInMonth);
void printCalendar(const std::string& monthName, int daysInMonth, int firstDayNumber);

#endif
