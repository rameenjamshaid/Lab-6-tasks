#include <iostream>
#include <vector>
using namespace std;

class MedicalSensor {
private:
    vector<float> readings;

public:
    void addReading(float value) {
        readings.push_back(value);
    }

    float avg() {
        if (readings.size() == 0)
            return 0;

        float sum = 0;

        // C++98 compatible loop
        for (int i = 0; i < readings.size(); i++) {
            sum += readings[i];
        }

        return sum / readings.size();
    }

    float peak() {
        if (readings.size() == 0)
            return 0;

        float m = readings[0];

        // C++98 compatible loop
        for (int i = 0; i < readings.size(); i++) {
            if (readings[i] > m)
                m = readings[i];
        }

        return m;
    }

    void display() {
        cout << "Readings: ";
        for (int i = 0; i < readings.size(); i++) {
            cout << readings[i] << " ";
        }
        cout << endl;
    }
};

int main() {
    MedicalSensor sensor;

    sensor.addReading(98.6);
    sensor.addReading(99.1);
    sensor.addReading(100.4);
    sensor.addReading(97.8);

    sensor.display();

    cout << "Average: " << sensor.avg() << endl;
    cout << "Peak: " << sensor.peak() << endl;

    return 0;
}