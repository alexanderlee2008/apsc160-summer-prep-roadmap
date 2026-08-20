percentage = float(input("What is your current grade percentage: "))

if percentage >= 90:
    print("Your GPA is 4.33 (A+)")
elif percentage >= 85:
    print("Your GPA is 4.00 (A)")
elif percentage >= 80:
    print("Your GPA is 3.67 (A-)")
elif percentage >= 76:
    print("Your GPA is 3.33 (B+)")
elif percentage >= 72:
    print("Your GPA is 3.00 (B)")
elif percentage >= 68:
    print("Your GPA is 2.67 (B-)")
elif percentage >= 64:
    print("Your GPA is 2.33 (C+)")
elif percentage >= 60:
    print("Your GPA is 2.00 (C)")
elif percentage >= 55:
    print("Your GPA is 1.67 (C-)")
elif percentage >= 50:
    print("Your GPA is 1.00 (D)")
else:
    print("Your GPA is 0.00 (F)")
