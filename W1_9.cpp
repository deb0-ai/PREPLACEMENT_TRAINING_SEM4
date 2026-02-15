# average excluding max and min
#include <stdio.h>

int main() {
    int n,i,sum=0;
    scanf("%d",&n);
    int arr[n];

    for(i=0;i<n;i++) {
        scanf("%d",&arr[i]);
        sum += arr[i];
    }

    int max=arr[0], min=arr[0];

    for(i=1;i<n;i++) {
        if(arr[i]>max)
            max=arr[i];
        if(arr[i]<min)
            min=arr[i];
    }

    int avg = (sum - max - min)/(n-2);
    printf("%d",avg);

    return 0;
}

