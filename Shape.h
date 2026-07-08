#ifndef SHAPE_H
#define SHAPE_H

#include <string>

// Base class for all shapes.
// Circle and Rectangle inherit from this.
class Shape {
protected:
    std::string name;

public:
    Shape(const std::string& shapeName);
    virtual ~Shape();

    virtual double area() const = 0;
    virtual double perimeter() const = 0;

    std::string getName() const;
    std::string toString() const; // used for saving/printing
};

class Circle : public Shape {
private:
    double radius;

public:
    Circle(double r);

    double area() const override;
    double perimeter() const override;
};

class Rectangle : public Shape {
private:
    double width;
    double height;

public:
    Rectangle(double w, double h);

    double area() const override;
    double perimeter() const override;
};

#endif // SHAPE_H
