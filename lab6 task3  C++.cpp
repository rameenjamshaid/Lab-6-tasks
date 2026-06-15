#include <iostream>
using namespace std;
class HospitalCircuit {
public:
    string id;
    int load;
    HospitalCircuit(string i) {
        id=i; load=0;
    }
    void addDevice(int p) {
        load += p;
    }
    bool overload() {
        return load > 1000;
    }
    ~HospitalCircuit() {
        cout << "Circuit offline: " << id << endl;
    }
};
int main() {
    HospitalCircuit c("C1");
    c.addDevice(400);
    c.addDevice(700);
    cout << "Load: " << c.load << endl;
    cout << "Overload: " << c.overload() << endl;
}