# a = int(input("Enter first number: "))
# b = int(input("Enter second number: "))

# class Parent:
#     def add(self, a, b):
#         print("Addition:", a + b)

# class Child(Parent):
#     def subtract(self, a, b):
#         print("Subtraction:", a - b)


# obj = Child()

# obj.add(a, b)

# obj.subtract(a, b)


class Calculator:
    def add(self, a, b, c=0):
        return a + b + c

calc = Calculator()

print(calc.add(5, 10))      
print(calc.add(5, 10, 15))  
print(calc.add(2.5, 3.5))   
