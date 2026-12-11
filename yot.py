l1 = [22, 44, 33, 77, 44, 3, 7, 56, 89, 67]
s= int(input("Enter the element to be searched: "))


for i in range(0, len(l1)):
    if l1[i] == s:
        print("Element found")
        break
else:
    print("Element not found")