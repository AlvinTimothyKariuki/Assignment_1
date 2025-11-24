class neighbour:
	def __init__(self,name,age,course,birthday,school):
		self.name=name
		self.age=age
		self.course=course
		self.birthday=birthday
		self.school=school
		
	def display(self):
	   print("My neighbours descriptions are!!")
	   print("Name::",self.name)
	   print("Age::",self.age)
	   print("Course::",self.course)
	   print("Birthday::",self.birthday)
	   print("School::",self.school)
	
	
	
	
MyNeighbour=neighbour(name="Kaj",age=23,course="Geomatic Engineering",birthday="30/12/2005",school="JKUAT")

MyNeighbour.display()