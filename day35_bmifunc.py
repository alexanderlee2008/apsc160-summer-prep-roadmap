def main():
    weight = get_weight("Enter your weight in kilograms (e.g., 70.5): ")
    height = get_height("Enter your height in meters (e.g., 1.75): ")

    bmi = calculatebmi(weight, height)

    print(f"Your calculated BMI is: {round(bmi, 2)}")

    print("Weight Status: ", end="")
    if bmi < 18.5:
        print("Underweight")
    elif 24.9 > bmi >= 18.5:
        print("Normal weight (Healthy)")
    elif 29.9 > bmi >= 25.0:
        print("Overweight")
    else:
        print("Obese")

def get_weight(weight):
    while True:
        try:
            return float(input(weight))
        except ValueError:
            pass

def get_height(height):
    while True:
        try:
            return float(input(height))
        except ValueError:
            pass

def calculatebmi(weight, height = 1.7):

    bmi = weight / (height * height)
    return bmi


main()
