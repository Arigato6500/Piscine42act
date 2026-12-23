def rec(n: int, m: int) -> None:
    if (n - m == n):
        print(f"Day {n - m}")
        print("Harvest time!")
    else:
        print(f"Day {n - m}")
        rec(n, m - 1)
def ft_count_harvest_recursive() -> None:
    a = int(input("Days until harvest: "))
    rec(a, a - 1)