#include<stdio.h>
#include<string.h>

//concatenation
int main()
{
    char name[50]="My name is Al Amin ";
    char name2[]="CSE Student";

    int len=0,i=0;

    while(name[len]!='\0')
    {   
        len++;
    
    }

    while(name2[i]!='\0')
    {
        name[len+i]=name2[i];
        i++;
    }
    name[len+i]='\0';
    printf("Name size = %d\n",len);
    printf("name+name2 = %s",name);



    return 0;
}