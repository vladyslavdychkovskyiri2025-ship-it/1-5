#include <iostream>
#include <cassert>
#include "Time.h"
#include "../main/Time.h"

void runUnitTests() {
    // Тест 1: Перевірка успішної ініціалізації та геттерів
    Time t1;
    assert(t1.Init(2, 30) == true);
    assert(t1.getFirst() == 2);
    assert(t1.getSecond() == 30);

    // Тест 2: Перевірка контролю значень у сеттерах
    Time t2;
    assert(t2.setFirst(5) == true);     // Години можуть бути будь-якими
    assert(t2.setSecond(60) == false);  // Помилка: 60 хвилин недопустимо
    assert(t2.setSecond(59) == true);   // Успіх: 59 хвилин допустимо

    // Тест 3: Перевірка Init з неправильними даними
    Time t3;
    assert(t3.Init(10, 75) == false);   // Ініціалізація має провалитися через 75 хвилин

    // Тест 4: Перевірка завдання за варіантом 9 (переведення у хвилини)
    Time t4;
    t4.Init(3, 15);
    assert(t4.minutes() == 195);        // 3 години * 60 + 15 = 195

    // Тест 5: Перевірка зовнішньої функції makeTime (коректні дані)
    Time t5 = makeTime(1, 45);
    assert(t5.getFirst() == 1);
    assert(t5.getSecond() == 45);
    assert(t5.minutes() == 105);

    /* Примітка: Ми не тестуємо makeTime з НЕкоректними даними (наприклад, makeTime(1, 99))
       у цьому блоці assert, оскільки за умовою завдання ця функція викликає std::exit(1),
       що просто миттєво закриє нашу програму разом із тестами.
    */

    std::cout << "Усі юніт-тести для класу Time пройдено успішно!" << std::endl;
}

int main() {
    // Встановлюємо українську мову
    setlocale(LC_ALL, "ukr");

    std::cout << "Запуск тестування..." << std::endl;
    runUnitTests();

    return 0;
}