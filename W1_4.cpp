# check if the array is sorted 
#include <stdio.h>

int main() {
    int n,i,flag=1;
    scanf("%d",&n);
    int arr[n];

    for(i=0;i<n;i++)
        scanf("%d",&arr[i]);

    for(i=0;i<n-1;i++) {
        if(arr[i] > arr[i+1]) {
            flag = 0;
            break;
        }
    }

    if(flag)
        printf("True");
    else
        printf("False");

    return 0;
}

