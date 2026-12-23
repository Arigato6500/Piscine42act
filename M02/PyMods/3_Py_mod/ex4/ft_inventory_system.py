# Authorized: import sys, sys.argv, len(), print(), sum(), list(), round(),
# dict.keys(), dict.values(), dict.update()
import sys

def parse(argv : list[str]) -> dict[str:int]:
    numbers: dict[str:int] = {}
    for num in argv:
        try:
            key, value = num.split(':')
            for i in numbers.keys():
                if i == key:
                    raise KeyError
            numbers[key] = int(value)
        except ValueError:
            print(f"Invalid parameter: {num}")
        except KeyError:
            print(f"Redundant item '{key}'- discarding\n")
    if not numbers:
        print ("No items provided. Usage: python3 ft_inventory_system.py", end="")
        print("one:10 two:20")
        return None
    return (numbers)


def main() -> None:
    print("=== Inventory System Analysis ===\n")
    # Set inventory
    inventory = parse(sys.argv[1:])
    if inventory is None:
        return
    # Print records
    print(f"Got inventory: {inventory}")
    names : list[str] = inventory.keys()
    print(f"Item list: {names}")
    print(f"Total quantity of the {len(names)} items: {sum(inventory.values())}0\n")
    # Print specifications
    mini = sum(inventory.values())
    maxi = 0
    for item in names:
        val = inventory[item]
        if (maxi < val):
            maxi = val
        if (mini > val):
            mini = val
        print(f"Item {item} represents: ", end="")
        print(f"{100 * (val / sum(inventory.values())):.1f}")
    print(f"\nMax value: {maxi}")
    print(f"Max value: {mini}\n")
    # Update and print dict
    inventory.update({"bananas": 3})
    print(f"Updated item list: {names}")


if __name__ == "__main__":
    main()