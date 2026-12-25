class Grandparent:
    def garden(self):
        print("Gardening")

class Father(Grandparent):
    def drive(self):
        print("Driving")

class Mother(Grandparent):
    def cook(self):
        print("Cooking")


class Child(Father, Mother):
    def code(self):
        print("Coding")

child = Child()
child.garden()  
child.drive()   
child.cook()  
child.code()   



