#include <iostream>

int applyDiscount(int price, int points) {
    if (points >= 100) {
        return price - price / 10;
    }
    return price;
}

int remainingPoints(int points) {
    return points >= 100 ? points - 100 : points;
}

int main() {
    int bonus{};
    int first{}, second{};
    std::cin >> bonus >> first >> second;
    std::cout << applyDiscount(first, bonus) << '\n';
    bonus = remainingPoints(bonus);
    std::cout << applyDiscount(second, bonus) << '\n';
    bonus = remainingPoints(bonus);
    std::cout << bonus << '\n';
}
