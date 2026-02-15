# largest and smallest 
n = int(input())
arr = list(map(int, input().split()))

maximum = arr[0]
minimum = arr[0]

for i in arr:
    if i > maximum:
        maximum = i
    if i < minimum:
        minimum = i

print("Max =", maximum, ", Min =", minimum)
