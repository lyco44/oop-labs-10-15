#include <iostream>
#include <string>

class Battery {
    int capacity;
    double voltage;
    double temperature;

public:
    Battery(int capacityMah, double voltageV, double temperatureC)
        : capacity(capacityMah), voltage(voltageV),
          temperature(temperatureC) {}

    void printBattery() const {
        std::cout << "Акумулятор: " << capacity << " мА·год, "
                  << voltage << " В\n"
                  << "Робоча температура: " << temperature << " °C\n";
    }
};

class Display {
    std::string resolution;
    std::string matrix;

public:
    Display(const std::string& pixels, const std::string& type)
        : resolution(pixels), matrix(type) {}

    void printDisplay() const {
        std::cout << "Дисплей: " << resolution
                  << " пікселів, матриця " << matrix << '\n';
    }
};

class SmartWatch : public Battery, public Display {
    std::string brand;
    std::string bandColor;

public:
    SmartWatch(const Battery& battery, const Display& display,
               const std::string& label, const std::string& color)
        : Battery(battery), Display(display), brand(label),
          bandColor(color) {}

    void print() const {
        std::cout << "Бренд годинника: " << brand << '\n'
                  << "Колір ремінця: " << bandColor << '\n';
        printBattery();
        printDisplay();
    }
};

int main() {
    const Battery battery(420, 3.8, 25);
    const Display display("454 x 454", "AMOLED");
    const SmartWatch watch(battery, display, "Orion", "графітовий");
    watch.print();
}
