// Условные конструкции: 15 упражнений.
// Запуск: программа спрашивает номер упражнения (1–15), затем данные для него.
#include <cmath>
#include <iostream>
#include <string>

using std::cin;
using std::cout;

// 1. Знак числа через if-else if-else
void ex1() {
    int n;
    cout << "Введите целое число: ";
    cin >> n;
    if (n > 0) {
        cout << "положительное\n";
    } else if (n < 0) {
        cout << "отрицательное\n";
    } else {
        cout << "ноль\n";
    }
}

// 2. Большее из двух: тернарный оператор и if-else
void ex2() {
    double a, b;
    cout << "Введите a и b: ";
    cin >> a >> b;
    double maxTernary = (a > b) ? a : b;
    cout << "Тернарный: " << maxTernary << '\n';
    double maxIf;
    if (a > b) {
        maxIf = a;
    } else {
        maxIf = b;
    }
    cout << "if-else:   " << maxIf << '\n';
}

// 3. Чётность через %
void ex3() {
    int n;
    cout << "Введите число: ";
    cin >> n;
    if (n % 2 == 0) {
        cout << "чётное\n";
    } else {
        cout << "нечётное\n";
    }
}

// 4. Оценка по баллам
void ex4() {
    int score;
    cout << "Введите баллы (0–100): ";
    cin >> score;
    if (score < 0 || score > 100) {
        cout << "некорректные баллы\n";
    } else if (score >= 90) {
        cout << "A\n";
    } else if (score >= 80) {
        cout << "B\n";
    } else if (score >= 70) {
        cout << "C\n";
    } else if (score >= 60) {
        cout << "D\n";
    } else {
        cout << "F\n";
    }
}

// 5. Название месяца через switch
void ex5() {
    int m;
    cout << "Введите номер месяца (1–12): ";
    cin >> m;
    switch (m) {
        case 1: cout << "Январь\n"; break;
        case 2: cout << "Февраль\n"; break;
        case 3: cout << "Март\n"; break;
        case 4: cout << "Апрель\n"; break;
        case 5: cout << "Май\n"; break;
        case 6: cout << "Июнь\n"; break;
        case 7: cout << "Июль\n"; break;
        case 8: cout << "Август\n"; break;
        case 9: cout << "Сентябрь\n"; break;
        case 10: cout << "Октябрь\n"; break;
        case 11: cout << "Ноябрь\n"; break;
        case 12: cout << "Декабрь\n"; break;
        default: cout << "Некорректный номер месяца\n"; break;
    }
}

// 6. Гласная / согласная / не буква — проваливание case
void ex6() {
    char c;
    cout << "Введите символ (латиница): ";
    cin >> c;
    switch (c) {
        case 'a': case 'e': case 'i': case 'o': case 'u':
        case 'A': case 'E': case 'I': case 'O': case 'U':
            cout << "гласная\n";
            break;
        default:
            if ((c >= 'a' && c <= 'z') || (c >= 'A' && c <= 'Z')) {
                cout << "согласная\n";
            } else {
                cout << "не буква\n";
            }
            break;
    }
}

// 7. Високосный год
void ex7() {
    int y;
    cout << "Введите год: ";
    cin >> y;
    bool leap = (y % 4 == 0 && y % 100 != 0) || (y % 400 == 0);
    cout << (leap ? "високосный\n" : "не високосный\n");
}

// 8. Максимум из трёх: вложенные if-else и вложенный тернарный
void ex8() {
    int a, b, c;
    cout << "Введите три числа: ";
    cin >> a >> b >> c;
    int maxIf;
    if (a >= b) {
        if (a >= c) {
            maxIf = a;
        } else {
            maxIf = c;
        }
    } else {
        if (b >= c) {
            maxIf = b;
        } else {
            maxIf = c;
        }
    }
    int maxTernary = (a >= b) ? ((a >= c) ? a : c) : ((b >= c) ? b : c);
    cout << "(а) if-else: " << maxIf << "\n(б) тернарный: " << maxTernary << '\n';
}

// 9. Делимость без деления на ноль — короткое замыкание
void ex9() {
    int a, b;
    cout << "Введите a и b: ";
    cin >> a >> b;
    // Если b == 0, правая часть (a % b) не вычисляется вообще.
    if (b != 0 && a % b == 0) {
        cout << a << " делится на " << b << " нацело\n";
    } else {
        cout << a << " не делится на " << b << " нацело (или b = 0)\n";
    }
}

// 10. Сравнение double с допуском
void ex10() {
    double a, b;
    const double kEps = 1e-9;
    cout << "Введите два double: ";
    cin >> a >> b;
    if (std::fabs(a - b) < kEps) {
        cout << "равны\n";
    } else if (a > b) {
        cout << "a больше\n";
    } else {
        cout << "b больше\n";
    }
}

// 11. Рабочий / выходной день
void ex11() {
    int d;
    cout << "Введите номер дня недели (1–7): ";
    cin >> d;
    switch (d) {
        case 1: case 2: case 3: case 4: case 5:
            cout << "рабочий день\n";
            break;
        case 6: case 7:
            cout << "выходной\n";
            break;
        default:
            cout << "некорректный номер дня\n";
            break;
    }
}

// 12. Калькулятор через switch
void ex12() {
    char op;
    double a, b;
    const double kEps = 1e-9;
    cout << "Введите операцию (+ - * /) и два числа: ";
    cin >> op >> a >> b;
    switch (op) {
        case '+': cout << a + b << '\n'; break;
        case '-': cout << a - b << '\n'; break;
        case '*': cout << a * b << '\n'; break;
        case '/':
            if (std::fabs(b) < kEps) {
                cout << "Ошибка: деление на ноль\n";
            } else {
                cout << a / b << '\n';
            }
            break;
        default:
            cout << "Некорректная операция\n";
            break;
    }
}

// 13. Скидка: возраст >= 65 ИЛИ (студент И возраст < 25)
void ex13() {
    int age, student;
    cout << "Введите возраст и наличие студенческого (1/0): ";
    cin >> age >> student;
    bool discount = (age >= 65) || (student == 1 && age < 25);
    cout << (discount ? "скидка положена\n" : "скидка не положена\n");
}

// 14. Знак и чётность одним тернарным (ноль — отдельно через if)
void ex14() {
    int n;
    cout << "Введите целое число: ";
    cin >> n;
    if (n == 0) {
        cout << "ноль\n";
        return;
    }
    std::string res = (n > 0)
        ? ((n % 2 == 0) ? "положительное чётное" : "положительное нечётное")
        : ((n % 2 == 0) ? "отрицательное чётное" : "отрицательное нечётное");
    cout << res << '\n';
}

// 15. Корректное сравнение int и unsigned int
void ex15() {
    int x;
    unsigned int y;
    cout << "Введите int x и unsigned int y: ";
    cin >> x >> y;
    bool naive = x < y;  // x неявно приводится к unsigned!
    bool correct = static_cast<long long>(x) < static_cast<long long>(y);
    cout << std::boolalpha << "наивно x < y: " << naive
         << "\nкорректно x < y: " << correct << '\n';
    // Почему отличается при x = -1, y = 1:
    // в выражении x < y int приводится к unsigned int, и -1 превращается
    // в 4294967295 (2^32 - 1). Получается 4294967295 < 1 == false, хотя
    // математически -1 < 1. Приведение обоих к long long сохраняет знак x
    // и вмещает весь диапазон unsigned int, поэтому сравнение верное.
}

int main() {
    void (*exercises[])() = {ex1, ex2, ex3, ex4, ex5, ex6, ex7, ex8,
                             ex9, ex10, ex11, ex12, ex13, ex14, ex15};
    int choice;
    cout << "Номер упражнения (1–15): ";
    if (!(cin >> choice) || choice < 1 || choice > 15) {
        cout << "Нет такого упражнения\n";
        return 1;
    }
    exercises[choice - 1]();
    return 0;
}
