# average excluding max and min
n = int(input())
arr = list(map(int, input().split()))

total = sum(arr)
maximum = max(arr)
minimum = min(arr)

average = (total - maximum - minimum) // (n-2)

print(average)
