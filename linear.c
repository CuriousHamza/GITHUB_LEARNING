#include <stdio.h>

int main(){
    int element,n,flag;
    printf("enter number of elements ");
    scanf("%d",&n);
    int arr[n];
    printf("enter elements of array");
    for(int i=0;i<n;i++){
        scanf("%d",&arr[i]);
    }
    printf("enter element YOu WANT TO FiND");
    scanf("%d",&element);
    for(int i=0;i<n;i++){
        if(arr[i]==element) {flag=1;printf("element founded at %d index",i); return 0;}
        else flag=0 ; 
    }
    if (!flag) printf("element not found"); 
    return 0;
}