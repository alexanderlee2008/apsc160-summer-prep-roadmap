# Lists are used to store multiple items in a single variable.
# Lists are one of 4 built-in data types in Python used to store collections of data, the other 3 are Tuple, Set, and Dictionary, all with different qualities and usage.
# Lists are created using square brackets:
thislist = ["apple", "banana", "cherry"]
print(thislist)
# List items are ordered, changeable, and allow duplicate values.
# List items are indexed, the first item has index [0], the second item has index [1] etc.
    # Ordered means that items have a defined order that will not change.
    # A new item added to a list will be placed at the end.
        # This also means that lists can have duplicates.
thislist = ["apple", "banana", "cherry", "apple", "cherry"]
print(thislist)
#The list is changeable, meaning that we can change, add, and remove items in a list after it has been created.

# the len() function is to determine how many items a list has
thislist = ["apple", "banana", "cherry"]
print(len(thislist))

# List items can be of any data type:
list1 = ["apple", "banana", "cherry"] # String
list2 = [1, 5, 7, 9, 3] # Int
list3 = [True, False, False] # Boolean

list1 = ["abc", 34, True, 40, "male"] # Also have different data types

# From Python's perspective, lists are defined as objects with the data type 'list':
    # <class 'list'>
mylist = ["apple", "banana", "cherry"]
print(type(mylist))

# It is also possible to use the list() constructor when creating a new list.
thislist = list(("apple", "banana", "cherry")) # note the double round-brackets
print(thislist)

# --- Accessing list items ---
# Items are accessed by referring to the index number, inside square brackets.
thislist = ["apple", "banana", "cherry"]
print(thislist[0])  # apple (first item, index 0)

# Negative indexing: -1 refers to the last item, -2 the second-to-last, etc.
print(thislist[-1])  # cherry

# --- Range of indexes (slicing) ---
# You can specify a range by using [start:end] — returns a new list with the specified items.
# The search starts at the "start" index (included) and ends at "end" (NOT included).
thislist = ["apple", "banana", "cherry", "orange", "kiwi", "mango"]
print(thislist[2:5])   # ['cherry', 'orange', 'kiwi']

# Omit the start value -> range starts at index 0
print(thislist[:4])    # ['apple', 'banana', 'cherry', 'orange']

# Omit the end value -> range goes to the end of the list
print(thislist[2:])    # ['cherry', 'orange', 'kiwi', 'mango']

# Negative slicing: slice from the end of the list
print(thislist[-4:-1])  # ['cherry', 'orange', 'kiwi']

# --- Adding list items ---
thislist = ["apple", "banana", "cherry"]
thislist.append("orange")   # adds an item to the END of the list
print(thislist)

thislist.insert(1, "watermelon")  # inserts at a specific index, shifts the rest right
print(thislist)

# --- Looping through a list ---
# This is the Python replacement for a C-style indexed for-loop.
thislist = ["apple", "banana", "cherry"]
for x in thislist:
    print(x)
# Note: no counter variable, no manual indexing — Python hands you each item directly.

# If you DO need the index while looping, use range(len(thislist)):
for i in range(len(thislist)):
    print(i, thislist[i])

# --- Sorting a list ---
thislist = ["orange", "mango", "kiwi", "pineapple", "banana"]
thislist.sort()             # sorts alphabetically/numerically, ascending, in place
print(thislist)

thislist.sort(reverse=True)  # descending order
print(thislist)
