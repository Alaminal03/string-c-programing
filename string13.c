#include<stdio.h>
#include<string.h>


int main()
{
    char name[30],ch;
    int vowel,consonent,digit,word,i,others;
    printf("Enter Name = ");
    fgets(name,sizeof(name),stdin);
    i=vowel= consonent= digit= word= others=0;

    while(name[i]!='\0')
    {
        ch=name[i];
        if(ch=='a'||ch=='e'||ch=='i'||ch=='o'||ch=='u'||
         ch=='A'||ch=='E'||ch=='I'||ch=='O'||ch=='U')
         {
            vowel++;
         }
         else if( (ch>='a'&&ch<='z')||(ch>='A'&&ch<='Z') )
         {
            consonent++;
         }
         else if(ch==' ')
         {
            word++;
         }
         else if(ch>='0'&&ch<='9')
         {
            digit++;
         }
         else 
         {
            others++;
         }

         i++;
    }
    word++;

    printf("Vowel = %d\n",vowel);
    printf("Consonent = %d\n",consonent);
    printf("Word = %d\n",word);
    printf("Digit = %d\n",digit);
    printf("Others = %d\n",others);

        return 0;
}