#include <iostream>

class Rectangle {
private:
    double width;
    double height;

public:
    // Конструктор
    Rectangle(double w, double h) {
        width = w;
        height = h;
    }

    // Метод perimeter()
    double perimeter() {
        return 2 * (width + height);
    }

    // Метод print()
    void print() {
        std::cout << "Width: " << width << ", Height: " << height << std::endl;
    }
};

int main() {
    double w, h;
    std::cin >> w >> h;

    Rectangle rect(w, h);

    rect.print();
    std::cout << "Perimeter: " << rect.perimeter();

    return 0;
}