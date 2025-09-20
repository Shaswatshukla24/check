#include <stdio.h>
#include<ctype.h>
int main()
{
	FILE *fptr=NULL;
    fptr=fopen("Vowel.txt","r");
    if(fptr==NULL)
    {
        printf("FILE not exist\n");
        return 1;
    }
   char ch;
   int count =0;
   ch=fgetc(fptr);
   while(ch!=EOF)
   {
       ch=toupper(ch);
       if(ch=='A'||ch=='E'||ch=='I'||ch=='O'||ch=='U')
           count ++;
      ch=fgetc(fptr);
   }
   printf("COUNT : %d ",count);
   fclose(fptr);
   return 0;
}
