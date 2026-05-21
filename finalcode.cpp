#include <iostream>
#include <string>
using namespace std;

// ==========================================
// BASE CLASS
// ==========================================
class Shape {
protected:
    string color;

public:
    // Base constructor to set the color
    Shape(string col) {
        color = col;
    }

    // Virtual destructor for safe memory cleanup
    virtual ~Shape() {}

    // Pure virtual function (returns double so we can sum them up later)
    virtual double calculateArea() = 0;

    void display() {
        cout << "The color of the shape is " << color << endl;
    }
};

// ==========================================
// DERIVED CLASSES
// ==========================================

class Rectangle : public Shape {
private: 
    double length;
    double width; 

public:
    // Constructor passes color to Shape, then sets its own dimensions
    Rectangle(string col, double l, double w) : Shape(col) {
        length = l;
        width = w;
    }

    double calculateArea() override {
        return length * width;
    }

    void displayDimensions() {
        cout << "Rectangle dimensions: Length = " << length << ", Width = " << width << endl;
    }
};

class Circle : public Shape {
private:
    double radius;

public:
    Circle(string col, double r) : Shape(col) {
        radius = r;
    }

    double calculateArea() override {
        return 3.14159 * radius * radius; // Pi * r^2
    }

    void displayDimensions() {
        cout << "Circle dimensions: Radius = " << radius << endl;
    }
};

class Triangle : public Shape {
private:
    double base;
    double height;

public:
    Triangle(string col, double b, double h) : Shape(col) {
        base = b;
        height = h;
    }

    double calculateArea() override {
        return 0.5 * base * height; // 0.5 * base * height
    }

    void displayDimensions() {
        cout << "Triangle dimensions: Base = " << base << ", Height = " << height << endl;
    }
};

// ==========================================
// MAIN FUNCTION
// ==========================================
int main() {
    const int SIZE = 5;
    // Create an array of Shape pointers
    Shape* shapes[SIZE];

    // Manually initialize with different derived shapes
    shapes[0] = new Rectangle("Red", 5.0, 4.0);
    shapes[1] = new Circle("Blue", 3.0);
    shapes[2] = new Triangle("Green", 6.0, 4.0);
    shapes[3] = new Rectangle("Yellow", 2.5, 2.0);
    shapes[4] = new Circle("Purple", 1.5);

    double totalArea = 0.0;

    // Loop through the array using polymorphism
    for (int i = 0; i < SIZE; i++) {
        cout << "--- Shape " << (i + 1) << " ---" << endl;
        
        shapes[i]->display(); // Calls base class display
        
        // Because displayDimensions() isn't virtual in the base class,
        // we normally can't call it directly from a Shape pointer without casting.
        // But we can easily print the calculated area:
        double area = shapes[i]->calculateArea();
        cout << "Area: " << area << endl;

        // Add to our running total
        totalArea += area;
        cout << endl;
    }

    // Print the total area of all shapes combined
    cout << "==========================================" << endl;
    cout << "Total Area of all shapes: " << totalArea << endl;
    cout << "==========================================" << endl;

    // Clean up dynamic memory
    for (int i = 0; i < SIZE; i++) {
        delete shapes[i];
    }

    return 0;
}