/* Description: Most Frequent Character in a String */
#include <stdio.h>
int main()
{
    char str[1001];
    int freq[26]={0};
    scanf("%s",str);
    for(int i=0;str[i]!='\0';i++)
    {
        freq[str[i]-'a']++;
    }
    int max=0;
    int index=0;
    for(int i=0;i<26;i++)
    {
        if(freq[i]>max)
        {
            max=freq[i];
            index=i;
        }
    }
    printf("%c %d",'a'+index,max);
    return 0;
}
