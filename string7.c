#include<stdio.h>
#include<string.h>

//2 ta stringer vitor compare


int main()
{
    char name[]="My name is Al Amin";
    char name2[]="Eastern University";

    int count= strcmp(name,name2);

    if(count==0)
    {
        printf("String are Equal");
    }
    else{
        printf("Not Equal");
    }


    return 0;
}