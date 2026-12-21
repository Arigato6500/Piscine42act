def input_temperature(temp_str) -> int:
    converted = int(temp_str)
    return (converted)


def test_temperature(temp_str) -> None:
    try:
        print(f"Input temperature {temp_str}ºC")
        converted = input_temperature(temp_str)
        print(f"Temperature is now {converted}ºC")
    except ValueError:
        print("Caught input_temperature error:")
        print(f"invalid literal for int() with base 10: {temp_str}")


def main() -> None:
    test_temperature("25")
    test_temperature("JUAS JUAS")


if __name__ == "__main__":
    main()
