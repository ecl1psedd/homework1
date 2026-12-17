#include <string>
#include <sstream>

// 2 
class Delivery {
private:
    int id;
    std::string recipient;
    double weight;
    double distance;

public:
    Delivery(int id, const std::string& recipient, double weight, double distance)
        : id(id), recipient(recipient), weight(weight), distance(distance) {}

    virtual ~Delivery() = default;

    virtual double calculateCost() const = 0;
    virtual double calculateTime() const = 0;
    virtual std::string getType() const = 0;

    virtual std::string getInfo() const {
        std::ostringstream oss;
        oss << "ID: " << id
            << ", Получатель: " << recipient
            << ", Тип: " << getType()
            << ", Вес: " << weight << " кг"
            << ", Расстояние: " << distance << " км"
            << ", Стоимость: " << calculateCost() << " руб."
            << ", Время: " << calculateTime() << " мин.";
        return oss.str();
    }

    int getId() const { return id; }
    std::string getRecipient() const { return recipient; }
    double getWeight() const { return weight; }
    double getDistance() const { return distance; }
};

// 3.1
class CourierDelivery : public Delivery {
public:
    CourierDelivery(int id, const std::string& recipient, double weight, double distance)
        : Delivery(id, recipient, weight, distance) {}

    double calculateCost() const override {
        return 200.0 + 25.0 * getDistance() + 50.0 * getWeight();
    }

    double calculateTime() const override {
        return 30.0 + 5.0 * getDistance();
    }

    std::string getType() const override {
        return "Курьерская доставка";
    }
};

// 3.2
class PickupDelivery : public Delivery {
private:
    std::string pickupAddress;

public:
    PickupDelivery(int id, const std::string& recipient, double weight, double distance, const std::string& pickupAddress)
        : Delivery(id, recipient, weight, distance), pickupAddress(pickupAddress) {}

    double calculateCost() const override {
        return 100.0 + 30.0 * getWeight();
    }

    double calculateTime() const override {
        return 60.0 + 3.0 * getDistance();
    }

    std::string getType() const override {
        return "Доставка в пункт выдачи";
    }

    std::string getInfo() const override {
        return Delivery::getInfo() + ", Адрес пункта выдачи: " + pickupAddress;
    }
};

// 3.3
class ExpressDelivery : public Delivery {
private:
    bool insurance;

public:
    ExpressDelivery(int id, const std::string& recipient, double weight, double distance, bool insurance)
        : Delivery(id, recipient, weight, distance), insurance(insurance) {}

    double calculateCost() const override {
        double cost = 500.0 + 50.0 * getDistance() + 80.0 * getWeight();
        if (insurance) {
            cost *= 1.1;
        }
        return cost;
    }

    double calculateTime() const override {
        return 15.0 + 2.0 * getDistance();
    }

    std::string getType() const override {
        return "Ускоренная доставка";
    }

    std::string getInfo() const override {
        return Delivery::getInfo() + ", Страховка: " + (insurance ? "да" : "нет");
    }
};
