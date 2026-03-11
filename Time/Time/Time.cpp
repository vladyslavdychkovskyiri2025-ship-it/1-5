#include "Time.h"
#include <iostream>
#include <cstdlib>
#include "../main/Time.h"

unsigned int Time::getFirst() const { return first; }
unsigned int Time::getSecond() const { return second; }

bool Time::setFirst(unsigned int h) {
    first = h;
    return true;
}

bool Time::setSecond(unsigned int m) {
    if (m > 59) return false;
    second = m;
    return true;
}

bool Time::Init(unsigned int h, unsigned int m) {
    return setFirst(h) && setSecond(m);
}

void Time::Read() {
    unsigned int h, m;
    do {
        std::cout << "Введіть години: ";
        std::cin >> h;
        std::cout << "Введіть хвилини (0-59): ";
        std::cin >> m;
        if (!Init(h, m)) {
            std::cout << "Помилка: хвилини мають бути від 0 до 59!\n";
        }
        else {
            break;
        }
    } while (true);
}

void Time::Display() const {
    std::cout << first << " год. " << second << " хв." << std::endl;
}

unsigned int Time::minutes() const {
    return (first * 60) + second;
}

Time makeTime(unsigned int h, unsigned int m) {
    Time t;
    if (!t.Init(h, m)) {
        std::cout << "Критична помилка: невірні параметри!" << std::endl;
        std::exit(1);
    }
    return t;
}