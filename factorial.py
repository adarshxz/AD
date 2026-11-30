numbers = [0, 4, 8, 5, 3, 7, ]

factorials = []

for num in numbers:
    fact = 1
    for i in range(1, num + 1):
        fact = fact * i
    factorials.append(fact)

print("Original List:", numbers)
print("Factorials List:", factorials)