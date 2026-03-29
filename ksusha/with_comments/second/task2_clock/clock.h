#ifndef CLOCK_H
#define CLOCK_H

struct Time {
    int hour;
    int min;
    int sec;
};

void times();
void print(Time currentTime);
void sleepOneSecond();

#endif
