#include <stdio.h>
#include <string.h>

int main(){
    char name[25];
    printf("enter your name");
    fgets(name,sizeof(name),stdin);

    printf("%d",strlen(name));
    return 0;
}