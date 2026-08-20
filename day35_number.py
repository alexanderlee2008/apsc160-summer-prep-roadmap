try:
    x = int(input("What's x? "))
    # ValueError: a built-in exception raised when a function or operation receives an argument that has the correct data type but an inappropriate value.
    # For example, if I type cat into the input
except ValueError:
    print("x is not an integer")
else:
    print(f"x is {x}")
    # NameError: a built-in exception in Python that occurs when the code tries to use a variable, function, or module name that has not been defined or is not accessible in the current scope.
    # x should be defined on line two. But if it was cat it would have ValueError, so else makes it exclusive to try:








