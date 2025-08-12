#include <stdio.h>
int factorial(int n){
    if (n==0) return 1;
    else return factorial(n-1)*n;
    

}
int main(){
    int num=5;
    printf("factorial of the given no. is %d",factorial(num));
    return 0;
}