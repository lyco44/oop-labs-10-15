#include <iomanip>
#include <iostream>
#include <string>

class Engine {
    double volume;
    int power;
    std::string serialNumber;

public:
    Engine(double liters, int horsepower, const std::string& serial)
        : volume(liters), power(horsepower), serialNumber(serial) {}
    ~Engine() = default;

    double getVolume() const { return volume; }
    int getPower() const { return power; }
    const std::string& getSerialNumber() const { return serialNumber; }
    void setVolume(double liters) { volume = liters; }
    void setPower(int horsepower) { power = horsepower; }
    void setSerialNumber(const std::string& serial) {
        serialNumber = serial;
    }
};

class Truck {
    Engine engine;
    std::string brand;
    double payload;
    std::string registration;

public:
    Truck(const Engine& motor, const std::string& model,
          double tons, const std::string& number)
        : engine(motor), brand(model), payload(tons),
          registration(number) {}
    ~Truck() = default;

    const Engine& getEngine() const { return engine; }
    const std::string& getBrand() const { return brand; }
    double getPayload() const { return payload; }
    const std::string& getRegistration() const { return registration; }
    void setEngine(const Engine& motor) { engine = motor; }
    void setBrand(const std::string& model) { brand = model; }
    void setPayload(double tons) { payload = tons; }
    void setRegistration(const std::string& number) {
        registration = number;
    }
    void setEngineSerial(const std::string& number) {
        engine.setSerialNumber(number);
    }

    void print() const {
        std::cout << getBrand() << ", номер " << getRegistration()
                  << ", вантажопідйомність " << getPayload() << " т\n"
                  << "Двигун: " << getEngine().getVolume() << " л, "
                  << getEngine().getPower() << " к. с., зав. № "
                  << getEngine().getSerialNumber() << '\n';
    }
};

int main() {
    Truck truck(Engine(12.9, 480, "MX001"), "DAF XF", 20.5, "BE 1400 AB");
    std::cout << std::fixed << std::setprecision(1);
    std::cout << "Початкові дані:\n";
    truck.print();

    truck.setBrand("DAF XG");
    truck.setRegistration("BE 2026 CX");
    truck.setEngineSerial("MX093");

    std::cout << "\nПісля змін:\n";
    truck.print();
}
