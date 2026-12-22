class GardenError(Exception):
    def __init__(self, massage: str | None) -> None:
        msg = "Unknown plant error" if massage is None else massage
        self.args = (msg,)

    def __str__(self) -> str:
        return str(self.args[0]) if self.args else ""


class PlantError(GardenError):
    pass


class WaterError(GardenError):
    pass


def water_plant(plant_name) -> None:
    if not (str(plant_name)[0] >= 'A' and str(plant_name)[0] <= 'Z'):
        raise PlantError(f"Invalid plant name to water: '{plant_name}'")


def test_watering_system() -> None:
    print("=== Garden Watering System ===\n")
    print("Testing valid plants...\n")
    print("Opening the watering system")

    plants = ["Sunflower", "Peashooter", "Jacaranda", "Chopo"]
    try:
        for plant in plants:
            water_plant(plant)
            print(f"Watering {plant}: [OK]")
    except PlantError as error:
        print(f"Catched an {error.__class__.__name__}: {error}")
    finally:
        print(".. ending tests and returning to main")
        print("Closing watering system\n")

    print("Testing invalid plants...\n")

    plants = ["Sunflower", "peashooter", "Jacaranda", "Chopo"]
    try:
        for plant in plants:
            water_plant(plant)
            print(f"Watering {plant}: [OK]")
    except PlantError as error:
        print(f"Catched an {error.__class__.__name__}: {error}")
    finally:
        print(".. ending tests and returning to main")
        print("Closing watering system\n")
    print("Cleanup always happens, even with errors!")


def main() -> None:
    test_watering_system()


if __name__ == "__main__":
    main()
