import sys

def main() -> None:
    print("=== Player Score Analytics ===\n")
    numbers: list[int] = []
    for num in sys.argv[1:]:
        try:
            numbers.append(int(num))
        except ValueError:
            print(f"Invalid parameter: {num}")
    if not numbers:
        print ("No scores provided. Usage: python3 ft_score_analytics.py", end="")
        print("<score1> <score2")
        return 
    total = sum(numbers)
    count = len(numbers)
    average = total / count
    high = max(numbers)
    low = min(numbers)
    score_range = high - low
    print(f"Total players: {count}")
    print(f"Total score: {total}")
    print(f"Average score: {average}")
    print(f"High score: {high}")
    print(f"Low score: {low}")
    print(f"Score range: {score_range}")

if __name__ == "__main__":
    main()