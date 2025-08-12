#include <stdio.h>

int main(){
    int n ;
    printf("enter number of array elements");
    scanf("%d",&n);
    int arr[n];
    printf("enter elements of array");
    for(int i=0;i<n;i++){
        scanf("%d",&arr[i]);
    }
    printf("unsorted array is \n");
    for(int i=0;i<n;i++){
        printf("%d ",arr[i]);
    }
    for(int i=0;i<n;i++){
        int IndexOfmin=i;

        for(int j=i+1;j<n;j++){
            if(arr[IndexOfmin]>arr[j]){
                IndexOfmin=j;
            }
        }
        int temp=arr[IndexOfmin];
        arr[IndexOfmin]=arr[i];
        arr[i]=temp;

    }

    printf("sorted array is \n");
    for(int i=0;i<n;i++){
        printf("%d ",arr[i]);
    }
    return 0;
}