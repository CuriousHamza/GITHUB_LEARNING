#include <stdio.h>

void swap(int *a,int *b){
    int temp=*a;
    *a=*b;
    *b=temp;
}



int main(){
    int arr[]={66,5,6,90,65,69,4};
    int n=sizeof(arr)/sizeof(int);
    int swaps=0,comp=0;
    for (int i = 1; i < n; i++)
    {
        for(int j=i;j>0;j--){
            comp++;
            if(arr[j]<arr[j-1]){
                swap(&arr[j],&arr[j-1]);
                swaps++;
                    for (int i = 0; i < n; i++)
                    {
                        printf("%d ",arr[i]);
                    }
                    printf("\n");
                
            }
        }
    }
    
    // for (int i = 0; i < n; i++)
    // {
    //     printf("%d ",arr[i]);
    // }
    // printf("\n swaps = %d and comp = %d",swaps,comp);
    
    return 0;
}