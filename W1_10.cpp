# check if the two arrays are identical 
#include <stdio.h>

int main() {
    int n,m,i,flag=1;
    scanf("%d",&n);
    int arr1[n];

    for(i=0;i<n;i++)
        scanf("%d",&arr1[i]);

    scanf("%d",&m);
    int arr2[m];

    for(i=0;i<m;i++)
        scanf("%d",&arr2[i]);

    if(n!=m)
        flag=0;
    else {
        for(i=0;i<n;i++) {
            if(arr1[i]!=arr2[i]) {
                flag=0;
                break;
            }
        }
    }

    if(flag)
        printf("True");
    else
        printf("False");

    return 0;
}

