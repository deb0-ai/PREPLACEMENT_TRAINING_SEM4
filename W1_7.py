# first element gretaer then all previous 
n = int(input())
arr = list(map(int, input().split()))

max_so_far = arr[0]

for i in range(1,n):
    if arr[i] > max_so_far:
        print(arr[i])
        break
    if arr[i] > max_so_far:
        max_so_far = arr[i]
