# sum of elements at even indices 
n = int(input())
arr = list(map(int, input().split()))

sum_even = 0

for i in range(0,n,2):
    sum_even += arr[i]

print(sum_even)
