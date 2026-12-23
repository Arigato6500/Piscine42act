def ft_water_reminder() -> None:
    if (int(input("Enter plant age in days: ")) > 2):
        print("Water the plants!")
    else:
        print("Plants are fine")