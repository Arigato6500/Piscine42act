# Authorized: import sys, sys.argv, len(), print(), sum(), list(), round(),
# dict.keys(), dict.values(), dict.update()
import sys

def parse(argv : list[str]) -> dict[str:int]:
    numbers: dict[str:int] = []
    for num in argv:
        try:
            key, value = num.split(':')
            numbers.keys(str(key))
            numbers[key] = int(value)
        except ValueError:
            print(f"Invalid parameter: {num}")
    if not numbers:
        print ("No items provided. Usage: python3 ft_inventory_system.py", end="")
        print("one:10 two:20")
def main() -> None:
    the_dict = parse(sys.argv)
    for i in the_dict:
        print(i)
if __name__ == "__main__":
    main()