l1 = [22, 44, 33, 77, 44, 3, 7, 56, 89, 67]
x= int(input("Enter the element to be searched: "))


for i in range(0, len(l1)):
    if l1[i] == x:
        print("Element found")
        break
else:
    print("Element not found")