// print series of natural number square acc to user input
#include<stdio.h>

int main()
{
    int i,lim;
    printf("Enter the no of element you wanna display in series:");
    scanf("%d",&lim);

    for(i=1;i<=lim;i++)
    {
        printf("%d \t ",i*i);


    }

    return 0;
}
