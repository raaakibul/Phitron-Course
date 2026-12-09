
import random

n = int(input("Enter random numbers: "))

arr = []

for i in range(n):
    arr.append(random.randint(1, 100))

print("Array:", arr)

# Take search input
key = int(input("Enter the number to search: "))

# Linear Search
found = False

for i in range(n):
    if arr[i] == key:
        print("Element found at index:", i)
        found = True
        break

if found == False:
    print("Element not found")
