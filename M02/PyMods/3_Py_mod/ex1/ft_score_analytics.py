import sys


def are_nums(string: str) -> int:
    for c in string:
        if (c < '0' or c > '9'):
            return (0)
    return (1)


def main() -> None:
    length = len(sys.argv[1:])
    print("=== Player Score Analytics ===\n")
    # Check invalid arguments.
    for s in sys.argv[1:]:
        if not (are_nums(s)):
            print(f"Invalid parameter: {s}")
            length -= 1
    # Check if ther's any valid argument
    if (length > 0):
        print(f"Total players {length}")
        print("Scores processed: [", end="")
        for s in sys.argv[1:]:
            if (are_nums(s) and length > 0):
                print(f"{s}, ", end="")
                length -= 1
            elif (are_nums(s) and length == 0):
                print(f"{s}]")
                length -= 1
    else:
        print("No scores provided. ", end="")
        print("Usage: python3 ft_score_analytics.py <score1> <score2> ...")
        return
    print(f"Total score: {sum(sys.argv[1:])}")
    print(f"Average score: {(max(sys.argv[1:]) + min(sys.argv[1:])) / 2}")
    print(f"Low score: {min(sys.argv[1:])}")
    print(f"High score: {max(sys.argv[1:])}")
    print(f"Score range: {(max(sys.argv[1:]) - min(sys.argv[1:]))}")

if __name__ == "__main__":
    main()