import random

def main() -> None:
    print("=== Game Data Alchemist ===\n")
    names = ["Alarico", "Amalarico", "atalarico", "Leovigildo", "chisdinvinto",
                "Witiza", "Egica", "cixilo"]
    print(f"Initial list of players: {names}")
    # new list with all names capitalized
    all_capi_names = [n.capitalize() for n in names]
    # Only capitalized names from the initial list.
    capi_names = [n for n in names if n[0] >= 'A' and n[0] <= 'Z']
    print(f"New list of all capitalized names = {all_capi_names}\n")
    print(f"New list of capitalized names = {capi_names}\n")
    # Dict with names:random
    dict_capi_names = {n: random.randrange(0, 100) for n in all_capi_names}
    print(f"Dictionary with <names:random> values: {dict_capi_names}")
main()
