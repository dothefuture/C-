// Переменные, ввод/вывод, преобразования типов — доп. задачи 1–6.
// Запуск: программа спрашивает номер задачи (1–6), затем данные для неё.
#include <iostream>
#include <stdexcept>
#include <string>

using std::cin;
using std::cout;

// 1. Переменные всех фундаментальных типов и их размеры
void task1() {
    int age = 17;
    short floor = 5;
    long long population = 8'100'000'000LL;
    unsigned int students = 30u;
    float temperature = 21.5f;
    double pi = 3.141592653589793;
    char grade = 'A';
    bool passed = true;

    cout << std::boolalpha;
    cout << "int        age        = " << age << "  (sizeof " << sizeof(age) << ")\n";
    cout << "short      floor      = " << floor << "  (sizeof " << sizeof(floor) << ")\n";
    cout << "long long  population = " << population << "  (sizeof " << sizeof(population) << ")\n";
    cout << "unsigned   students   = " << students << "  (sizeof " << sizeof(students) << ")\n";
    cout << "float      temperature= " << temperature << "  (sizeof " << sizeof(temperature) << ")\n";
    cout << "double     pi         = " << pi << "  (sizeof " << sizeof(pi) << ")\n";
    cout << "char       grade      = " << grade << "  (sizeof " << sizeof(grade) << ")\n";
    cout << "bool       passed     = " << passed << "  (sizeof " << sizeof(passed) << ")\n";
}

// 2. Все арифметические операторы и составное присваивание
void task2() {
    int a, b;
    cout << "Введите два целых числа: ";
    cin >> a >> b;
    cout << "a + b = " << a + b << "\na - b = " << a - b << "\na * b = " << a * b << '\n';
    if (b == 0) {
        cout << "a / b и a % b не определены: деление на ноль\n";
        return;
    }
    cout << "a / b = " << a / b << " (целочисленное деление)\na % b = " << a % b << '\n';

    int c = a;
    c += b;
    cout << "a += b -> " << c << '\n';
    c = a;
    c -= b;
    cout << "a -= b -> " << c << '\n';
    c = a;
    c *= b;
    cout << "a *= b -> " << c << '\n';
    c = a;
    c /= b;
    cout << "a /= b -> " << c << '\n';
    c = a;
    c %= b;
    cout << "a %= b -> " << c << '\n';
}

// 3. Сравнения и логические операторы
void task3() {
    int x, y;
    cout << "Введите x и y: ";
    cin >> x >> y;
    cout << std::boolalpha;
    cout << "x == y: " << (x == y) << "\nx != y: " << (x != y)
         << "\nx <  y: " << (x < y) << "\nx >  y: " << (x > y)
         << "\nx <= y: " << (x <= y) << "\nx >= y: " << (x >= y) << '\n';
    cout << "(x > 0) && (y > 0): " << ((x > 0) && (y > 0))
         << "\n(x > 0) || (y > 0): " << ((x > 0) || (y > 0))
         << "\n!(x == y):          " << !(x == y) << '\n';
}

// 4. Неявное сужающее преобразование
void task4() {
    int big = 300;
    char small = big;  // сужение: 300 не помещается в char (-128..127 или 0..255)
    cout << "big = " << big << " (sizeof " << sizeof(big) << ")\n";
    cout << "small = " << static_cast<int>(small) << " (sizeof " << sizeof(small) << ")\n";
    cout << "300 = 256 + 44, в 1 байт помещается только остаток 44\n";

    double d = 3.99;
    int i = d;  // дробная часть отбрасывается, без округления
    cout << "d = " << d << ", i = " << i << " (дробная часть отброшена)\n";
}

// 5. static_cast для точного деления
void task5() {
    int a, b;
    cout << "Введите a и b: ";
    cin >> a >> b;
    if (b == 0) {
        cout << "Деление на ноль\n";
        return;
    }
    cout << "a / b (целочисленно)        = " << a / b << '\n';
    cout << "static_cast<double>(a) / b  = " << static_cast<double>(a) / b << '\n';
    cout << "Целочисленное деление отбрасывает дробную часть, static_cast даёт точный результат.\n";
}

// 6. Строка <-> число
void task6() {
    std::string s;
    cout << "Введите целое число строкой: ";
    cin >> s;
    try {
        int n = std::stoi(s);
        int tripled = n * 3;
        std::string asText = std::to_string(tripled);
        cout << "как число: " << tripled << "\nкак строка: \"" << asText
             << "\" (длина " << asText.size() << ")\n";
    } catch (const std::invalid_argument&) {
        cout << "Ошибка: это не число\n";
    } catch (const std::out_of_range&) {
        cout << "Ошибка: число не помещается в int\n";
    }
    double pi = std::stod("3.14");
    cout << "std::stod(\"3.14\") = " << pi << '\n';
}

int main() {
    void (*tasks[])() = {task1, task2, task3, task4, task5, task6};
    int choice;
    cout << "Номер задачи (1–6): ";
    if (!(cin >> choice) || choice < 1 || choice > 6) {
        cout << "Нет такой задачи\n";
        return 1;
    }
    tasks[choice - 1]();
    return 0;
}
