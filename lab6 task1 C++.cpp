#include <iostream>
using namespace std;
class BatteryBackup {
public:
    string id;
    int capacity, charge, voltage;
    BatteryBackup() {
        id="B0"; capacity=100; voltage=12; charge=0;
    }
    BatteryBackup(string i, int c, int v) {
        id=i; capacity=c; voltage=v; charge=0;
    }
    BatteryBackup(const BatteryBackup &b) {
        id=b.id; capacity=b.capacity;
        voltage=b.voltage; charge=b.charge;
    }
    void chargeBattery(int a) {
        charge = min(capacity, charge + a);
    }
    void discharge(int a) {
        if(a <= charge) charge -= a;
    }
    void display() {
        cout << id << " " << capacity << " " << charge << " " << voltage << endl;
    }
    ~BatteryBackup() {
        cout << "Battery shutdown: " << id << endl;
    }
};
int main() {
    BatteryBackup b1("B101", 200, 12);
    b1.chargeBattery(50);
    b1.discharge(20);
    b1.display();
}