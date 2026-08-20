# Ask user for their name
name = input("What's your name? ")

# Remove whitespace from str
name = name.strip()

# Capitalize user's name
name = name.title()
#name.capitalize is just first word while time is first letter of every word.

# Say hello to user
print(f"hello, {name}")
