#ifndef CALENDAR_H
#define CALENDAR_H

#include <string>

extern int monthNumber;
extern int firstDayNumber;
extern int daysInMonth;
extern std::string monthName;

void inputData();
void getMonthInfo(int month, std::string& name, int& days);
void printCalendar();

#endif
