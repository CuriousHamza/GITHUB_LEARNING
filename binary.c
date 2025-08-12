#include <stdio.h>

int main(){
    int element,n,flag=0;
    printf("enter number of elements ");
    scanf("%d",&n);
    int arr[n];
    printf("enter elements of array");
    for(int i=0;i<n;i++){
        scanf("%d",&arr[i]);
    }
    printf("enter element you want to find");
    scanf("%d",&element);
    int mid,left=0,right=n-1;
    while(left<=right){
        mid=(left+right)/2;
        if(arr[mid]==element){ flag =1;printf("element found at index %d",mid); return 0;}
        else if(arr[mid]>element) right=mid-1;
        else if(arr[mid]<element) left=mid+1;
    }
    if(!flag) printf("element not found");
    return 0;
}