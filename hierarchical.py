
class Parent:
    def house(self):
        print("Has a house")


class Son(Parent):
    def bike(self):
        print("Rides a bike")


class Daughter(Parent):
    def car(self):
        print("Drives a car")

son = Son()
son.house()   
son.bike()        

daughter = Daughter()
daughter.house()  
daughter.car()  