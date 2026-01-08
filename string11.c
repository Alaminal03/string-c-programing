#include<stdio.h>
#include<string.h>


int main()
{
    char name[20]="Bangladesh";
    char name2[20]="India";
    char temp[20];

    printf("Before Swapping : \n");
    printf("%s\n",name);
    printf("%s\n",name2);

    strcpy(temp,name);
    strcpy(name,name2);
    strcpy(name2,temp);

    printf("\n\nAfter Swapping : \n");
    printf("%s\n", name);
    printf("%s\n", name2);

    return 0;
}