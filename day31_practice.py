# Integer
age = 19
print("Age:", age, "| type:", type(age))

# Float
gpa = 3.85
print("GPA:", gpa, "| type:", type(gpa))

# String (Python has no separate 'char' type — even one letter is a str)
grade = "A"
print("Grade:", grade, "| type:", type(grade))

# Boolean
is_student = True
print("Is student:", is_student, "| type:", type(is_student))

# Type conversion (like casting in C)
gpa_as_int = int(gpa)
print("GPA cast to int:", gpa_as_int)

name = "Alexander"
first_letter = name[0]
print(first_letter, type(first_letter))
