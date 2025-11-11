# class Parent:
# 	def__init__(self,num):
# 	self.num = num;

# class Child(Parent)
# 	def__init__(self.val, num):
# 	self.val = val;

# child = 

# class A:
# 	def m1(self):
# 		return 20

# class B(A):
# 	def m1(self):
# 		return 30

# 	def m2(self):
# 		return 40

# class C(B):
# 	def m2(self):
# 		return 20

# obj1 = A()
# obj2 = B()
# obj3 = C()

# print(obj1.m1() + obj3.m1() + obj3.m2())


# class Project:
# 	def __init__(self, lund):
# 		self.lund = lund

# 	def valid(self, yolo):
# 		try:
# 			if yolo not in self.yolo:
# 				raise Exception
# 				print("1")

# 		except Exception:
# 			print("2")


# p1 = Project([1901, 1002, 1003])
# p1.valid(1005)
# print("3")

# finally:
# 	print("Invocation finally")

# def find_sum(val1, val2):
# 	try:
# 		print(val1 + val3)
# 	except NameError:
# 		print("func name error")

# 	finally:
# 		print("sum finally")

# try:
# 	find_sum(12,13)
# except NameError:
# 	print("invocation error")
# finally:
# 	print("invocation finally")


# class Parent:
# 	def __init__(self):
# 		self._num = 100
# 	def show(self):
# 		print("Parent:", self._num)
# class Child(Parent):
# 	def __init__(self):
# 		super().__init__()
# 		self.__var = 10
# 	def show(self):
# 		print("Child:", self.__var)

# dad=Parent()
# dad.show()
# son = Child()
# son.show()

# class Parent:
# 	num = 100
# 	def mid(self):
# 		self.num = 200
# 		return num + 10
# print(Parent().mid())

# def func(word, char = "A"):
# 	if(char == "A"):
# 		return len(word[1:])
# 	elif(char == "B"):
# 		return len(word[2:])
# 	else:
# 		return len(word)

# print(func("App", "A"))
# print(func("App", "B"))
# print(func("App"))
# print(func("App", "C"))

# class Parent1:
# 	def __inti__(self):
# 		self.num = 100

# class Parent2():
# 	def mid(self):
# 		print(self.num)
# class sample(Parent1, Parent2):
# 	pass
# sample().mid


# class A:
# 	def __init__(self):
# 		self.__x = 100

# a = A()
# a.__x = 200
# print(a.__x)

# def div(val1, val2):
# 	try:
# 		return int(val1)/val2
# 	except TypeError:
# 		print("Type error")
# 	except ValueError:
# 		print("Value error")
# 	finally:
# 		print("finally")
# 	print("done")
# div('A',10)

from abc import ABCMeta, abstractmethod

class Test(metaclass = ABCMeta):
	@abstractmethod
	def sample(self):
		pass
	@staticmethod
	def sample2():
		print("Hello")

Test().sample2()