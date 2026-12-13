import sys


def compute_stats(nums):
    values = sorted(nums)
    n = len(values)
    mean = sum(values) / n
    median = (values[(n - 1) // 2] + values[n // 2]) / 2

    counts = {}
    mode = values[0]
    for value in values:
        counts[value] = counts.get(value, 0) + 1
        if counts[value] > counts[mode]:
            mode = value

    return mean, median, mode


def main():
    if len(sys.argv) < 2:
        return 1
    nums = [int(a) for a in sys.argv[1:]]
    mean, median, mode = compute_stats(nums)
    print(f"Mean: {mean:.2f}")
    print(f"Median: {median:.2f}")
    print(f"Mode: {mode}")
    return 0


if __name__ == "__main__":
    sys.exit(main())
