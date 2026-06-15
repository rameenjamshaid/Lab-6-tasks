class HospitalCircuit:
    def __init__(self, cid="C0"):
        self.cid = cid
        self.load = 0
    def add_device(self, power):
        self.load += power
    def overload(self):
        return self.load > 1000
    def __del__(self):
        print("Circuit offline:", self.cid)
c = HospitalCircuit("C1")
c.add_device(400)
c.add_device(700)
print("Load:", c.load)
print("Overload:", c.overload())