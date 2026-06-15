class DefibrillatorModule:
    def __init__(self, serial="D0", battery=100):
        self.serial = serial
        self.battery = battery
    def remaining_uses(self):
        return self.battery // 5
    def __del__(self):
        print("Defibrillator off:", self.serial)
d = DefibrillatorModule("D101", 80)
print("Remaining uses:", d.remaining_uses())