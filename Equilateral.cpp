#include "Equilateral.h"
#include <iostream>
#include <sstream>
#include <cmath>

using namespace std;

// --- Реалізація вкладеного класу Triangle ---

bool Equilateral::Triangle::Init(double a, double b, double c) {
    if (a > 0 && b > 0 && c > 0 && (a + b > c) && (a + c > b) && (b + c > a)) {
        this->a = a; this->b = b; this->c = c;
        return true;
    }
    return false;
}

void Equilateral::Triangle::Read() {
    double a, b, c;
    do {
        cout << "Введіть сторони (a b c): ";
        cin >> a >> b >> c;
    } while (!Init(a, b, c));
}

void Equilateral::Triangle::Display() const {
    cout << "Сторони: " << a << ", " << b << ", " << c;
}

string Equilateral::Triangle::toString() const {
    stringstream ss;
    ss << a << ", " << b << ", " << c;
    return ss.str();
}

double Equilateral::Triangle::perimeter() const {
    return a + b + c;
}

// --- Реалізація класу-контейнера Equilateral ---

void Equilateral::calculateArea() {
    double side = triangle.getA();
    area = (sqrt(3.0) / 4.0) * side * side;
}

bool Equilateral::Init(Triangle t) {
    // Перевірка на рівносторонність
    if (abs(t.getA() - t.getB()) < 1e-9 && abs(t.getB() - t.getC()) < 1e-9) {
        triangle = t;
        calculateArea();
        return true;
    }
    return false;
}

void Equilateral::Read() {
    Triangle t;
    do {
        cout << "Введення рівностороннього трикутника:" << endl;
        t.Read();
    } while (!Init(t));
}

void Equilateral::Display() const {
    cout << "Рівносторонній трикутник [";
    triangle.Display();
    cout << "], Площа: " << area << endl;
}

string Equilateral::toString() const {
    return "Equilateral Triangle: " + triangle.toString() + " | Area: " + to_string(area);
}