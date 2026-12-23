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


class Flower(Plant):
    def __init__(self, nome : str, size : float, days : int, color : str):
        super().__init__(nome, size, days)
        self.color = color
        self.blossom = 0


    def bloom(self):
        print("[asking the rose to bloom]")
        self.blossom = 1


    def show(self) -> None:
        super().show()
        print(f"Color: {self.color}")
        if (self.blossom == 0):
            print("Rose has not bloomed yet")
        if (self.blossom == 1):
            print("Rose is blooming beautifully!")


class Tree(Plant):
    def __init__(self, nome : str, size : float, days : int,  trunk_diameter : float):
        super().__init__(nome, size, days)
        self.td = trunk_diameter


    def produce_shade(self):
        print("[asking the oak to produce shade]")
        print(f"Tree Oak now produces a shade of {self.size}cm long and {self.td}cm wide.")


    def show(self) -> None:
        super().show()
        print(f"Trunk diameter: {self.td}")


class Vegetable(Plant):
    def __init__(self, nome : str, size : float, days : int,
                harvest_season : str, nutritional_value : int):
        super().__init__(nome, size, days)
        self.hs = harvest_season
        self.nutritional_value = nutritional_value
    

    def grow_and_age(self, days):
        print(f"[make tomato grow and age for {days} days]")
        i = 0
        while (i < days):
           super().grow()
           i += 1
        super().age(days)
        self.nutritional_value += days
    

    def show(self) -> None:
        super().show()
        print(f"Harvest season: {self.hs}")
        print(f"Nutritional value: {self.nutritional_value}")

def main() -> None:
    p1 = [
            Flower("Sunflower", 25.0, 30, "Yellow"),
            Vegetable("Peashooter", 10, 15, "October", 0),
            Tree("Pino Soria", 200, 685, 60),
            Plant("Nut", 45, 90),
            Plant("Winter Melon", 24, 20),
            Plant("Kernel-pult", 50, 40)
    ]
    print("=== Garden Plant Types ===")
    print("=== Flower")
    p1[0].show()
    p1[0].grow_and_age(20)
    p1[0].show()
    print("=== Tree")
    p1[2].show()
    p1[2].produce_shade()
    p1[2].show()
    print("=== Vegetable")
    p1[1].show()
    p1[1].grow_and_age(20)
    p1[1].show()
if __name__ == "__main__":
    main()
