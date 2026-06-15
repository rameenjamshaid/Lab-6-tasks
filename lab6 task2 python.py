class MedicalSensor:
    def __init__(self, sid="S0", stype="ECG", factor=1.0):
        self.sid = sid
        self.stype = stype
        self.factor = factor
        self.readings = []
    def add(self, v):
        self.readings.append(v)
    def avg(self):
        return sum(self.readings)/len(self.readings)
    def peak(self):
        return max(self.readings)
    def __del__(self):
        print("Sensor removed:", self.sid)
s = MedicalSensor("S1", "ECG", 1.2)
s.add(10)
s.add(20)
s.add(30)
print("Avg:", s.avg())
print("Peak:", s.peak())