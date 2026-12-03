import random, sys

seed = int(sys.argv[1])
random.seed(seed)

n = random.randint(3, 100)
m = random.randint(0, 100)

edges = []

for i in range(1, n):
	# print(i, file=sys.stderr)
	p = random.randint(0, i - 1)
	edges.append((i, p))

for i in range(0, m):
	p = random.randint(0, n - 1)
	q = random.randint(0, n - 1) 
	while q == p:
		q = random.randint(0, n - 1)
	edges.append((p,q))

print(n, len(edges))
# print("len", len(edges))
for i in range(len(edges)):
	print(edges[i][0] + 1, edges[i][1] + 1)
for i in range(3):
	print(random.randint(1, n))

