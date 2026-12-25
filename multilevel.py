class Grandparent:
    def garden(self):
        print("Gardening")

class Parent(Grandparent):
    def drive(self):
        print("Driving")

class Child(Parent):
    def code(self):
        print("Coding")

child = Child()
child.garden()
child.drive()  
child.code()    

