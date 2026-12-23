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
    p1 = Plant("Sunflower", 25.0, 30)
    p2 = Plant("Peashooter", 10, 15)
    p3 = Plant("Nut", 45, 90)
    print("=== Garden Plant Growth ===")
    p1.show()
    for days in range(1, 8):
        print(f"=== Day {days} ===")
        p1.age(1)
        p1.grow()
        p1.show()
    print(f"Growth this week: {p1.summary():.1f}")

if __name__ == "__main__":
    main()
