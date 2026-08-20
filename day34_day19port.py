def main():
    count = 10
    scores = []
    while count > 0:
        score = float(input("Give me a score: "))
        scores.append(score)
        count -= 1

    print("Your average score is:", average(scores))

def average(scores):
    average = sum(scores) / len(scores)
    return average

main()
