#include <iostream>
#include <cassert>
#include "Time.h"
#include "main.h"

void runUnitTests() {
    Time t1;
    assert(t1.Init(2, 30) == true);
    assert(t1.getFirst() == 2);

    Time t2;
    assert(t2.setSecond(60) == false);
    assert(t2.setSecond(59) == true);

    Time t4;
    t4.Init(3, 15);
    assert(t4.minutes() == 195);

    std::cout << "[ОК] Всі тести пройдено успішно!\n\n";
}

int main() {
    setlocale(LC_ALL, "ukr");

    // 1. Спочатку запускаємо тести
    runUnitTests();

    // 2. Потім демонструємо роботу програми
    std::cout << "--- Демонстрація роботи класу ---" << std::endl;
    Time myTime;
    myTime.Read();

    std::cout << "Ви ввели: ";
    myTime.Display();
    std::cout << "У хвилинах це: " << myTime.minutes() << "\n";

    return 0;
}