// print series of natural number square acc to user input
#include<stdio.h>

int main()
{
    int i,lim;
// taking the input from user for loop condition

    printf("Enter the no of element you wanna display in series:");
    scanf("%d",&lim); // this lets user to enter the value in console screen

// use of loop along with condition,increment operator and looping variable which is i,j,k (standard)

    for(i=1;i<=lim;i++)
    {
        printf("%d \t ",i*i);


    }

    return 0;
}
