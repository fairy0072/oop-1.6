
#pragma once
#include <string>

class Equilateral {
public:
    // Вкладений клас Triangle
    class Triangle {
    private:
        double a, b, c;
    public:
        double getA() const { return a; }
        double getB() const { return b; }
        double getC() const { return c; }

        bool setA(double value);
        bool setB(double value);
        bool setC(double value);

        bool Init(double a, double b, double c);
        void Read();
        void Display() const;
        std::string toString() const;

        double perimeter() const;
    };

private:
    Triangle triangle; // Поле типу вкладеного класу
    double area;
    void calculateArea();

public:
    // Методи контейнера
    Triangle getTriangle() const { return triangle; }
    double getArea() const { return area; }

    void setTriangle(Triangle t);

    bool Init(Triangle t);
    void Read();
    void Display() const;
    std::string toString() const;
};