#pragma once
#include <cmath>
#include <tuple>
#include <iostream>
#include <algorithm>

#ifndef M_PI
#define M_PI 3.14159265358979323846
#endif

// Абстрактний клас трикутника
class Triangle {
public:
    virtual ~Triangle() {}

    virtual double perimeter() const = 0;
    virtual double area() const = 0;
    virtual double medianLength(int vertexIndex) const = 0;
    virtual double midlineLength(int sideIndex) const = 0;
    virtual double inradius() const = 0;
    virtual double circumradius() const = 0;
    virtual void printInfo() const = 0;
};

// ---------------------------------------------
// Трикутник за сторонами
class TriangleBySides : public Triangle {
protected:
    double a, b, c; // сторони
public:
    TriangleBySides() : a(1), b(1), c(1) {} // конструктор за замовчуванням
    TriangleBySides(double a_, double b_, double c_) : a(a_), b(b_), c(c_) {}

    double perimeter() const override;
    double area() const override;
    double medianLength(int vertexIndex) const override;
    double midlineLength(int sideIndex) const override;
    double inradius() const override;
    double circumradius() const override;
    void printInfo() const override;
};

// ---------------------------------------------
// Трикутник за вершинами
class TriangleByVertices : public Triangle {
protected:
    std::pair<double, double> A, B, C; // координати вершин
    double sideLength(const std::pair<double, double>& P1, const std::pair<double, double>& P2) const;
public:
    TriangleByVertices() : A({ 0,0 }), B({ 1,0 }), C({ 0,1 }) {} // конструктор за замовчуванням
    TriangleByVertices(std::pair<double, double> A_, std::pair<double, double> B_, std::pair<double, double> C_);

    double perimeter() const override;
    double area() const override;
    double medianLength(int vertexIndex) const override;
    double midlineLength(int sideIndex) const override;
    double inradius() const override;
    double circumradius() const override;
    void printInfo() const override;
};

// ---------------------------------------------
// Прямокутний трикутник
class RightTriangle : public TriangleBySides {
public:
    RightTriangle() : TriangleBySides(3, 4, 5) {} // конструктор за замовчуванням
    RightTriangle(double a_, double b_, double c_) : TriangleBySides(a_, b_, c_) {}

    double inradius() const override;
    double circumradius() const override;
    void printInfo() const override;
};
