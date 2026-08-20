def count_occurrences(arr, target):
    counter = 0
    for num in arr:
        if num == target:
            counter += 1
    return counter
    # or you can do return arr.count(target)


def main():
    arr = [2, 5, 2, 8, 2, 1]
    target = 2

    j = count_occurrences(arr, target)
    print(f"The target {target} occurs {j} times in the array")

if __name__ == "__main__":
    main()
