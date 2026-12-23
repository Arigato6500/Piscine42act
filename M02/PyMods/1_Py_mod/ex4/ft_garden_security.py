class Plant():
    def __init__(self, name: str, size: float, days: int) -> None:
        if (size < 0):
            print("error")
            return
        if (size < 0):
            print("error")
            return
        self.name = name
        self.size = size
        self.init_size = size
        self.days = days
        self.init_age = days


    def get_height(self) -> float: 
        return (self.size)


    def get_age(self) -> int:
        return (self.days)


    def set_height(self, val : float) -> None:
        if (val < 0):
            print(f"{self.name}: Error, height can't be negative")
            print("Height update rejected")
            return
        self.size = val
        print(f"Height updated: {self.size}")


    def set_age(self, val : int) -> None:
        if (val < 0):
            print(f"{self.name}: Error, age can't be negative")
            print("Age update rejected")
            return
        self.days = val
        print(f"Age updated: {self.days}")


    def grow(self) -> None:
        self.size += round(self.init_size / self.init_age, 1)


    def age(self, plus : int) -> None:
        self.days += plus


    def show(self) -> None:
        print(f"{self.name}: {self.size:.1f}cm, {self.days} days old")


    def summary(self) -> float:
        return (self.size - self.init_size)


def main() -> None:
    p1 = [
            Plant("Sunflower", 25.0, 30),
            Plant("Peashooter", 10, 15),
            Plant("Nut", 45, 90),
            Plant("Winter Melon", 24, 20),
            Plant("Kernel-pult", 50, 40)
    ]
    print("=== Garden Security System ===")
    p1[4].show()
    p1[4].set_age(20)
    p1[4].set_height(35)
    p1[4].set_age(-20)
    p1[4].set_height(-35)
    p1[4].show()

if __name__ == "__main__":
    main()
