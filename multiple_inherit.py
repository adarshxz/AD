
class Father:
    def skill_1(self):
        print("Driving")


class Mother:
    def skill_2(self):
        print("Cooking")


class Child(Father, Mother):
    def skill_3(self):
        print("Coding")

c = Child()
c.skill_1()
c.skill_2() 
c.skill_3()  