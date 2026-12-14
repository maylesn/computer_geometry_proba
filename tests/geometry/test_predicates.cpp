#include "predicates.h"
#include <cstdlib>
#include <iostream>

static void check(bool cond, const char* msg) {
    if (!cond) {
        std::cerr << "FAIL: " << msg << "\n";
        std::exit(1);
    }
}

int main() {
    Point A{0, 0}, B{1, 0};

    check(turnPredicate(A, B, Point{1, 1}) == 1,   "точка сверху -> слева");
    check(turnPredicate(A, B, Point{1, -1}) == -1, "точка снизу -> справа");
    check(turnPredicate(A, B, Point{2, 0}) == 0,   "точка на прямой");

    std::cout << "OK: все проверки предиката прошли\n";
    return 0;
}