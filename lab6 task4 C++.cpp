#include <iostream>
using namespace std;
class DefibrillatorModule {
public:
    string serial;
    int battery;
    DefibrillatorModule(string s, int b) {
        serial=s; battery=b;
    }
    int remainingUses() {
        return battery / 5;
    }
    ~DefibrillatorModule() {
        cout << "Defibrillator off: " << serial << endl;
    }
};
int main() {
    DefibrillatorModule d("D101", 80);

    cout << "Remaining uses: " << d.remainingUses() << endl;
}