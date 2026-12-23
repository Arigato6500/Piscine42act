def ft_harvest_total() -> None:
    a = int(1)
    s = int(0)
    while (a <= 3):
        s += int(input(f"Day {a} harvest: "))
        a += 1
    print(f"Total harvest: {s}")
