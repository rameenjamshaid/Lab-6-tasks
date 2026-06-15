#include <iostream>
#include <vector>
using namespace std;
class PatientMonitor {
public:
    string mid;
    vector<int> hr;
    PatientMonitor(string m) {
        mid=m;
    }
    void add(int v) {
        hr.push_back(v);
    }
    float avg() {
        float sum=0;
        for(int v: hr) sum+=v;
        return sum/hr.size();
    }
    bool abnormal() {
        for(int v: hr)
            if(v > 120) return true;
        return false;
    }
    ~PatientMonitor() {
        cout << "Monitor removed: " << mid << endl;
    }
};
int main() {
    PatientMonitor m("M1");
    m.add(100);
    m.add(130);
    m.add(110);
    cout << "Avg HR: " << m.avg() << endl;
    cout << "Abnormal: " << m.abnormal() << endl;
}