#include <stdio.h>
#include <ctype.h>
int main()
{
	char  ch;
    printf("Enter the character\n");
    scanf("%c",&ch);
    ch=toupper(ch);
    if(ch=='A'||ch=='E'||ch=='I'||ch=='O'||ch=='U')
    {
        printf("%c is vowel",ch);
    }
    else{
        printf("%c is consonant",ch);
    }
    
	return 0;
}
