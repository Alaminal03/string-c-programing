#include<stdio.h>
#include<string.h>

//without using revers function

int main()
{
    char name[30]="My name is Al Amin";
    char name2[30];

    int i=0,j,count=0;

    while(name[i]!='\0')
    {
        i++;
        count++;
    }
    for(j=0,i=count-1;i>=0;i--,j++)
    {
        name2[j]=name[i];
    }
    name2[j]='\0';
    printf("Sourch String = %s\n",name);
    printf("Revers = %s \n",name2);


    return 0;
}