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


def check_plant(status: str | None) -> None:
    if (status is None):
        raise PlantError(None)
    elif status == "wilting":
        raise PlantError("The tomato plant is wilting!")
    print("Plant status is fine.")


def check_water(level: int | None) -> None:
    if (level is None):
        raise WaterError(None)
    elif level < 10:
        raise WaterError("Not enough water in the tank!")
    print("Water level is sufficient.")


def main() -> None:
    try:
        check_plant("wilting")
    except PlantError as e:
        print(f"Caught PlantError: {e}")
    try:
        check_water(0)
    except WaterError as e:
        print(f"Caught WaterError: {e}")
    a = 0
    tests = [
        lambda: check_plant("wilting"),
        lambda: check_water(5),
        lambda: check_plant(None),
        lambda: check_water(None)
    ]
    for a in tests:
        try:
            a()
        except GardenError as e:
            print(f"Caught GardenError: {e}")


if __name__ == "__main__":
    main()
