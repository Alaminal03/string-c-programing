#include <stdio.h>
#include <string.h>

// without using revers function

int main()
{
    char name[30] = "madam";
    char name2[30];

    int i = 0, j, count = 0;

    while (name[i] != '\0')
    {
        i++;
        count++;
    }
    for (j = 0, i = count - 1; i >= 0; i--, j++)
    {
        name2[j] = name[i];
    }
    name2[j] = '\0';
    printf("Sourch String = %s\n", name);
    printf("Revers = %s \n", name2);

    int d=strcmp(name,name2);
    if(d==0)
    {
        printf("String is palindrome");
    }
    else
    {
        printf("String is not palindrome");
    }

    return 0;
}