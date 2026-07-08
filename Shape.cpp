#include "Shape.h"
#include <sstream>
#include <cmath>

namespace {
constexpr double kPi = 3.14159265358979323846;
}

// ---------- Shape (base class) ----------

Shape::Shape(const std::string& shapeName) : name(shapeName) {}

Shape::~Shape() {}

std::string Shape::getName() const {
    return name;
}

std::string Shape::toString() const {
    std::ostringstream oss;
    oss << name << " | Area: " << area() << " | Perimeter: " << perimeter();
    return oss.str();
}

// ---------- Circle ----------

Circle::Circle(double r) : Shape("Circle"), radius(r) {}

double Circle::area() const {
    return kPi * radius * radius;
}

double Circle::perimeter() const {
    return 2 * kPi * radius;
}

// ---------- Rectangle ----------

Rectangle::Rectangle(double w, double h) : Shape("Rectangle"), width(w), height(h) {}

double Rectangle::area() const {
    return width * height;
}

double Rectangle::perimeter() const {
    return 2 * (width + height);
}
