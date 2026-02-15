# check if two arrays are identical 
n = int(input())
arr1 = list(map(int, input().split()))
m = int(input())
arr2 = list(map(int, input().split()))

if n != m:
    print(False)
else:
    identical = True
    for i in range(n):
        if arr1[i] != arr2[i]:
            identical = False
            break
    print(identical)
