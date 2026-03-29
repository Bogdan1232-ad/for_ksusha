#include "clock.h"

#ifdef _WIN32
#include <windows.h>
#else
#include <chrono>
#include <thread>
#endif

void sleepOneSecond() {
    // на Windows можно использовать Sleep(1000),
    // на других системах делаем то же самое через стандартную библиотеку
#ifdef _WIN32
    Sleep(1000);
#else
    std::this_thread::sleep_for(std::chrono::milliseconds(1000));
#endif
}
