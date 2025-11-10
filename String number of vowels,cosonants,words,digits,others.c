#include<stdio.h>
int main ()
{
char s[1000],ch;
int i,vowel,consonant,word,digit,space,other;

printf("Enter string 1 : ");
gets(s);

i=vowel=consonant=word=digit=other=space=0;
while((ch=s[i])!='\0')
{
if(ch=='a'||ch=='e'||ch=='i'||ch=='o'||ch=='u'||ch=='A'||ch=='E'||ch=='I'||ch=='O'||ch=='U')
vowel++;

else if((ch>='a' && ch<='z')||(ch>='A'&&ch<='Z'))
consonant++;

else if(ch>='0' && ch<='9')
digit++;

else if(ch==' ')
space++;

else other ++ ;
i++;
}

printf("\nNumber of vowel in the string : %d",vowel);
printf("\n\nNumber of Consonant in the string : %d",consonant);
printf("\n\nNumber of words in the string : %d",vowel+consonant);
printf("\n\nNumber of digits in the string : %d",digit);
printf("\n\nNumber of other special character in the string : %d",other);
printf("\n\nNumber of space in the string : %d",space);

getch();
}
