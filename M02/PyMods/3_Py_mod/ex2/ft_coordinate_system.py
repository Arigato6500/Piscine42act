import math

def get_player_pos() -> tuple[float, float, float]:
    while True:
        try:
            x, y, z = (input("Give coordinates in the format x,y,z: ").split(','))
            break
        except (TypeError, ValueError, UnboundLocalError) as error:
            print(f"Invalid syntax: {error}")
    t = float(x), float(y), float(z)
    return (t)


def get_distance(one : tuple[float, float, float], two : tuple[float, float, float]) -> float:
        return (math.sqrt((one[0] - two[0])**2 + (one[1] - two[1])**2 + (one[2] - two[2])**2))


def main() -> None:
    print("=== Game Coordinate System ===")
    print("Get a first set of coordinates")
    first = get_player_pos()
    second = (0, 0, 0)
    print(f"First = {first}")
    print(f"X = {first[0]}, Y = {first[1]}, Z = {first[2]}")
    print(f"Distance to center: {get_distance(first, second):.4f}")
    print("Get a second set of coordinates")
    second = get_player_pos()
    print(f"Distance to center: {get_distance(first, second):.4f}")


if __name__ == "__main__":
    main()