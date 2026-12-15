#include <iostream>
#include <string>

class Dot {
    int x = 0;
    int y = 0;

public:
    Dot() = default;
    Dot(int xValue, int yValue) : x(xValue), y(yValue) {}
    virtual ~Dot() = default;

    void setCoordinates(int xValue, int yValue) {
        x = xValue;
        y = yValue;
    }

    virtual void print() const {
        std::cout << '(' << x << ", " << y << ')';
    }
};

class ColorDot : public Dot {
    std::string color = "чорний";

public:
    ColorDot() = default;
    ColorDot(int x, int y) : Dot(x, y) {}
    ColorDot(int x, int y, const std::string& newColor)
        : Dot(x, y), color(newColor) {}
    ~ColorDot() override = default;

    void setColor(const std::string& newColor) {
        color = newColor;
    }

    void print() const override {
        Dot::print();
        std::cout << ", колір: " << color;
    }
};

int main() {
    const Dot plain(1, 2);
    const ColorDot defaultDot;
    const ColorDot withCoordinates(2, 3);
    ColorDot dot(4, 7, "синій");

    std::cout << "Звичайна крапка: ";
    plain.print();
    std::cout << "\nТипова кольорова: ";
    defaultDot.print();
    std::cout << "\nЗ двома параметрами: ";
    withCoordinates.print();
    std::cout << "\nДо змін: ";
    dot.print();
    dot.setCoordinates(-2, 5);
    dot.setColor("зелений");
    std::cout << "\nПісля змін: ";
    dot.print();
    std::cout << '\n';
}
