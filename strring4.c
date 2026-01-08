#include<stdio.h>
#include<string.h>


int main()
{
    char name[]="C Programing";
    char copy[20];

    strcpy(copy,name);
    printf("Sourch String = %s",name);
    printf("\nCopy String = %s",copy);


    return 0;
}