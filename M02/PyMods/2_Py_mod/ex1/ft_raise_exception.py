def input_temperature(temp_str) -> int:
    converted = int(temp_str)
    if (converted > 40 or converted < 0):
        raise RuntimeError
    return (converted)


def test_temperature(temp_str) -> None:
    try:
        print(f"Input temperature {temp_str}ºC")
        converted = input_temperature(temp_str)
        print(f"Temperature is now {converted}ºC")
    except ValueError:
        print("Caught input_temperature error:")
        print(f"invalid literal for int() with base 10: {temp_str}")
    except RuntimeError:
        if (int(temp_str) > 40):
            print(f"Caught input_temperature error: {temp_str}")
            print("is too hot for plants (max 40°C)")
        elif (int(temp_str) < 0):
            print(f"Caught input_temperature error: {temp_str}")
            print("is too cold for plants (min 0°C)")


def main() -> None:
    test_temperature("-99")
    test_temperature("JUAS JUAS")


if __name__ == "__main__":
    main()
