class PatientMonitor:
    def __init__(self, mid="M0"):
        self.mid = mid
        self.hr = []
    def add(self, v):
        self.hr.append(v)
    def avg(self):
        return sum(self.hr)/len(self.hr)
    def abnormal(self):
        return any(v > 120 for v in self.hr)
    def __del__(self):
        print("Monitor removed:", self.mid)
m = PatientMonitor("M1")
m.add(100)
m.add(130)
m.add(110)
print("Avg HR:", m.avg())
print("Abnormal:", m.abnormal())