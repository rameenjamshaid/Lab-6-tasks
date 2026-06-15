class BatteryBackup:
    def __init__(self, battery_id="B0", capacity=100, voltage=12):
        self.battery_id = battery_id
        self.capacity = capacity
        self.voltage = voltage
        self.charge_level = 0

    def charge(self, amount):
        self.charge_level = min(self.capacity, self.charge_level + amount)

    def discharge(self, amount):
        if amount <= self.charge_level:
            self.charge_level -= amount
        else:
            print("Not enough charge!")

    def display(self):
        print(self.battery_id, self.capacity, self.charge_level, self.voltage)

    def __del__(self):
        print("Battery shutdown:", self.battery_id)


b1 = BatteryBackup("B101", 200, 12)
b1.charge(50)
b1.discharge(20)
b1.display()