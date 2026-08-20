students = [
    {"name": "Hermione", "house": "Gryffindor", "patronus": "Otter"},
        #dictionary
    {"name": "Harry", "house": "Gryffindor", "patronus": "Stag"},
    {"name": "Ron", "house": "Gryffindor", "patronus": "Jack Russell terrier"},
    {"name": "Draco", "house": "Slytherin", "patronus": None},
        # None is a special key word in python that means no value
]

for student in students:
    print(student["name"], student["house"], student["patronus"], sep=", ")
