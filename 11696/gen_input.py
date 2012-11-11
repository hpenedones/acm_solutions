
import random

print "25"
for i in range(0,24):
	print "900 900"
	for x in range(0,30):
		for y in range(0,30):
			if random.randint(0,25) >= x:
				print x*10, y*10 
			else:
				print 5000 + x*10, 5000 + y*10


	for x in range(0,30):
		for y in range(0,30):
			print 5+x*10, 5+y*10, 4 


#for i in range(0,124):
#	print "1000" , "1000"
#	for p in range(0,1000):
#		print random.randint(0,10000), random.randint(0,10000)
	
#	for p in range(0,1000):
#		print random.randint(0,10000), random.randint(0,10000), random.randint(0,50)
