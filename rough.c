#include <stdio.h>
void reverse(int *arr,int n){
 for(int i=0;i<n/2;i++){
    int temp=arr[i];
    arr[i]=arr[n-1-i];
    arr[n-1-i]=temp;
}

}
int main(){
    int n;
    printf("enter size of array ");
    scanf("%d",&n);
    int arr[n];
    printf("enter elements of array ");
    for(int i=0;i<n;i++){
        scanf("%d",&arr[i]);
    }
        reverse(arr,n);
        for(int i=0 ;i<n;i++){
            printf("%d\n",arr[i]);
        }
    return 0;
}