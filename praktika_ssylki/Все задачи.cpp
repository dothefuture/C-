/*
#include <iostream>

using namespace std;

void task1() {
    int energy, delta;
    cin >> energy >> delta;

    int& service = energy;
    const int& display = energy;
    service += delta;
    cout << energy << ' ' << display << '\n';
}

void increase(int x) {
    x += 10;
    cout << x << '\n';
}

void increaseByReference(int& x) {
    x += 10;
    cout << x << '\n';
}

void task2(bool byReference) {
    int a;
    cin >> a;
    int& alias = a;
    if (byReference) {
        increaseByReference(alias);
    } else {
        increase(alias);
    }
    cout << a << '\n';
}

void exchange(int& a, int& b) {
    int temp = a;
    a = b;
    b = temp;
}

void task3() {
    int left, right;
    cin >> left >> right;
    exchange(left, right);
    cout << left << ' ' << right << '\n';
}

void split(int boxes, int capacity, int& full, int& rest) {
    full = boxes / capacity;
    rest = boxes % capacity;
}

void task4() {
    int boxes, capacity;
    cin >> boxes >> capacity;
    int full = 0, rest = 0;
    split(boxes, capacity, full, rest);
    cout << full << ' ' << rest << '\n';
}

void task5() {
    int readings[5], delta;
    for (auto& x : readings) {
        cin >> x;
    }
    cin >> delta;

    for (auto& x : readings) {
        x += delta;
    }

    int sum = 0;
    for (const auto& x : readings) {
        if (&x != readings) cout << ' ';
        cout << x;
        sum += x;
    }
    cout << '\n' << sum << '\n';
}

void adjust(double& x) {
    x += 0.5;
}

void task6() {
    double value = 2.5;
    adjust(value);
    cout << value << '\n';
}

int main() {
    int task;
    if (!(cin >> task)) return 0;

    switch (task) {
        case 1: task1(); break;
        case 2: task2(false); break;
        case 3: task3(); break;
        case 4: task4(); break;
        case 5: task5(); break;
        case 6: task6(); break;
        case 7: task2(true); break;
    }
}
*/
