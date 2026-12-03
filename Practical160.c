#include<stdio.h>
#include<stdlib.h>
#include<ctype.h>
#include<string.h>
int main()
{
    char line[100],c;
    int i,vowels,consonants,digits,words,whites,other;
    i=vowels=consonants=digits=words=whites=other=0;
    printf("enter a line\n");
    gets(line);
    puts(line);
    while((c=tolower(line[i++]))!='\0')
    {
        if(c=='a'||c=='e'||c=='i'||c=='o'||c=='u')
        vowels++;
        else if(c>='a' && c<='z')
        consonants++;
        else if(c>='0' && c<='9')
        digits++;
        else if(c==' ')
        {
            words++;
            whites++;
            while((line[i]==' '||line[i]=='\t'))
            {
                i++;
                whites++;
            }
        }
        else
        other++;
    }
    words++;
    printf("\n total number of: \n ");
    printf("vowels = %d \n", vowels);
    printf("consonants = %d\n", consonants);
    printf("numeric digits = %d\n", digits);
    printf("other characters = %d\n", other);
    printf("words = %d\n", words);
    printf("white spaces = %d\n", whites);
}