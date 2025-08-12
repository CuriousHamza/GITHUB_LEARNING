#include <stdio.h>

int main(){
    int min,n,max;
    printf("enter number of elements ");
    scanf("%d",&n);
    int arr[n];
    for(int i=0;i<n;i++){
        scanf("%d",&arr[i]);
    }
    max=arr[0];
    for(int i=1;i<n;i++){
        if(arr[i]>max) max=arr[i];
        else continue;
    }
    min=arr[0];
    for(int i=1;i<n;i++){
        if(arr[i]<min) min=arr[i];
        else continue;
    }
    printf("the min element of the array is %d\n",min);
    printf("the max element of the array is %d",max);
    return 0;
}