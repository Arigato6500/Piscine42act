class Plant():
    def __init__(self, name: str, size: float, days: int) -> None:
        self.name = name
        self.size = size
        self.init_size = size
        self.days = days
        self.init_age = days


    def show(self) -> None:
        print(f"{self.name}: {self.size:.1f}cm, {self.days} days old")


    def grow(self) -> None:
        self.size += round(self.init_size / self.init_age, 1)


    def age(self, plus : int) -> None:
        self.days += plus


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
    print("=== Plant Factory Output ===")
    for plants in range(0, 5):
            p1[plants].show()
    
if __name__ == "__main__":
    main()