l1 = [23, 69, 143, 134, 67, 89, 45, 12, 78, 90]
x=89

for i in range(len(l1)):
    if l1[i] == x:
        print(f"Element found at index {i}")
        break
    
else :
    print("Element not found")