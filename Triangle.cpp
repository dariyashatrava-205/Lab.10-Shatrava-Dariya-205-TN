#include "Triangle.h"

// ---------------- TriangleBySides ----------------
double TriangleBySides::perimeter() const {
    return a + b + c;
}

double TriangleBySides::area() const {
    double p = perimeter() / 2;
    return sqrt(p * (p - a) * (p - b) * (p - c));
}

double TriangleBySides::medianLength(int vertexIndex) const {
    switch (vertexIndex) {
    case 0: return 0.5 * sqrt(2 * b * b + 2 * c * c - a * a);
    case 1: return 0.5 * sqrt(2 * a * a + 2 * c * c - b * b);
    case 2: return 0.5 * sqrt(2 * a * a + 2 * b * b - c * c);
    default: return -1;
    }
}

double TriangleBySides::midlineLength(int sideIndex) const {
    switch (sideIndex) {
    case 0: return 0.5 * a;
    case 1: return 0.5 * b;
    case 2: return 0.5 * c;
    default: return -1;
    }
}

double TriangleBySides::inradius() const {
    return area() / (perimeter() / 2);
}

double TriangleBySides::circumradius() const {
    return (a * b * c) / (4 * area());
}

void TriangleBySides::printInfo() const {
    std::cout << "Трикутник за сторонами:\n";
    std::cout << "Сторони: a=" << a << ", b=" << b << ", c=" << c << "\n";
    std::cout << "Периметр: " << perimeter() << "\n";
    std::cout << "Площа: " << area() << "\n";
    std::cout << "Радіус вписаного кола: " << inradius() << "\n";
    std::cout << "Радіус описаного кола: " << circumradius() << "\n\n";
}

// ---------------- TriangleByVertices ----------------
TriangleByVertices::TriangleByVertices(std::pair<double, double> A_, std::pair<double, double> B_, std::pair<double, double> C_)
    : A(A_), B(B_), C(C_) {
}

double TriangleByVertices::sideLength(const std::pair<double, double>& P1, const std::pair<double, double>& P2) const {
    return sqrt((P1.first - P2.first) * (P1.first - P2.first) + (P1.second - P2.second) * (P1.second - P2.second));
}

double TriangleByVertices::perimeter() const {
    double a_ = sideLength(B, C);
    double b_ = sideLength(A, C);
    double c_ = sideLength(A, B);
    return a_ + b_ + c_;
}

double TriangleByVertices::area() const {
    return 0.5 * std::abs(A.first * (B.second - C.second) + B.first * (C.second - A.second) + C.first * (A.second - B.second));
}

double TriangleByVertices::medianLength(int vertexIndex) const {
    double a_ = sideLength(B, C);
    double b_ = sideLength(A, C);
    double c_ = sideLength(A, B);
    switch (vertexIndex) {
    case 0: return 0.5 * sqrt(2 * b_ * b_ + 2 * c_ * c_ - a_ * a_);
    case 1: return 0.5 * sqrt(2 * a_ * a_ + 2 * c_ * c_ - b_ * b_);
    case 2: return 0.5 * sqrt(2 * a_ * a_ + 2 * b_ * b_ - c_ * c_);
    default: return -1;
    }
}

double TriangleByVertices::midlineLength(int sideIndex) const {
    double a_ = sideLength(B, C);
    double b_ = sideLength(A, C);
    double c_ = sideLength(A, B);
    switch (sideIndex) {
    case 0: return 0.5 * a_;
    case 1: return 0.5 * b_;
    case 2: return 0.5 * c_;
    default: return -1;
    }
}

double TriangleByVertices::inradius() const {
    return area() / (perimeter() / 2);
}

double TriangleByVertices::circumradius() const {
    double a_ = sideLength(B, C);
    double b_ = sideLength(A, C);
    double c_ = sideLength(A, B);
    return (a_ * b_ * c_) / (4 * area());
}

void TriangleByVertices::printInfo() const {
    std::cout << "Трикутник за вершинами:\n";
    std::cout << "Вершини: A(" << A.first << "," << A.second << ") "
        << "B(" << B.first << "," << B.second << ") "
        << "C(" << C.first << "," << C.second << ")\n";
    std::cout << "Периметр: " << perimeter() << " Площа: " << area()
        << " Радіус вписаного кола: " << inradius()
        << " Радіус описаного кола: " << circumradius() << "\n\n";
}

// ---------------- RightTriangle ----------------
double RightTriangle::inradius() const {
    double sides[3] = { a,b,c };
    int maxIndex = std::distance(sides, std::max_element(sides, sides + 3));
    double hypotenuse = sides[maxIndex];
    double leg1 = sides[(maxIndex + 1) % 3];
    double leg2 = sides[(maxIndex + 2) % 3];
    return (leg1 + leg2 - hypotenuse) / 2.0;
}

double RightTriangle::circumradius() const {
    double hypotenuse = std::max({ a,b,c });
    return hypotenuse / 2.0;
}

void RightTriangle::printInfo() const {
    std::cout << "Прямокутний трикутник:\n";
    std::cout << "Сторони: a=" << a << ", b=" << b << ", c=" << c << "\n";
    std::cout << "Периметр: " << perimeter() << "\n";
    std::cout << "Площа: " << area() << "\n";
    std::cout << "Радіус вписаного кола: " << inradius() << "\n";
    std::cout << "Радіус описаного кола: " << circumradius() << "\n\n";
}

