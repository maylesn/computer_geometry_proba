#include "predicates.h"

int turnPredicate(const Point& A, const Point& B, const Point& P) {
    double cross = (B.x - A.x) * (P.y - A.y) - (B.y - A.y) * (P.x - A.x);

    const double EPS = 1e-9;
    if (cross >  EPS) return 1;
    if (cross < -EPS) return -1;
    return 0;
}