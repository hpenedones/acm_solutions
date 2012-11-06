import sys
import random

ncases = int(sys.argv[1])
print ncases
for i in range(0,ncases-1):
	k = 0
	length = random.randint(1, 100000)
	while k<length:
		sys.stdout.write('%c' % random.choice('abcdefghijklmnopqrstuvwxyzi')) 
		k += 1
	print ""
print 'a'*100000
