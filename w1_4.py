# check if the array is sorted 
n = int(input())
arr = list(map(int, input().split()))

sorted_flag = True

for i in range(n-1):
    if arr[i] > arr[i+1]:
        sorted_flag = False
        break

print(sorted_flag)
