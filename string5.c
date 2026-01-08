#include<stdio.h>
#include<string.h>

//Concatenation

int main()
{
    char name[]="My name is Al Amin";
    char name2[]="CSE Student";

    strcat(name,name2);

    printf("Concatenation = %s\n",name);
    printf("2nd String = %s",name2);


    return 0;
}