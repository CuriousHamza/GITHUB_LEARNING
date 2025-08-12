#include <stdio.h>
struct student
{
    char name[25];
    int roll;
    int marks;
};

int main(){   
    int n;
    printf("enter no. of subjects");
    scanf("%d",& n);
    struct student hamza_marks[n] , akram_marks[n];
    
    printf("enter marks of hamza");
    for (int i = 0; i < n; i++)
    {
        scanf("%d",&hamza_marks[i].marks);
    }
    int sum=0;
    for (int i = 0; i < n; i++)
    {
        sum+=hamza_marks[i].marks;
    }
    
    printf("the average of marks are %d ",sum/n);

    

    return 0;
}