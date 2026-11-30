numbers = (12, 7, 34, 21, 56, 89, 10, 3)
yoyo = list(numbers)


yoyo[1] = 100
yoyo.append(45)      
yoyo.insert(0, 99)     
yoyo.remove(89)


even_numbers = []
odd_numbers = []

for num in yoyo:
    if num % 2 == 0:
        even_numbers.append(num)
    else:
        odd_numbers.append(num)


even_tuple = tuple(even_numbers)
odd_tuple = tuple(odd_numbers)

print("Original Tuple:", numbers)
print("Modified List:", yoyo)
print("Even Numbers:", even_tuple)
print("Odd Numbers:", odd_tuple)