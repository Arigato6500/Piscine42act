class Plant():
    def __init__(self, name: str, size: int, age: int) -> None:
        self.name = name
        self.size = size
        self.age = age

    def show(self) -> None:
        print(f"{self.name}: {self.size}cm, {self.age} days old")


def main() -> None:
    p1 = Plant("Sunflower", 45, 90)
    p2 = Plant("Peashooter", 10, 15)
    p3 = Plant("Nut", 45, 90)
    print("=== Garden Plant Registry ===")
    p1.show()
    p2.show()
    p3.show()

if __name__ == "__main__":
    main()
