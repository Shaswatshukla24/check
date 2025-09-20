#include <stdio.h>
#include <string.h>
int main()
{
   int M;
   char grade[3];
   printf("Enter the marks\n");
   scanf("%d",&M);
   if(M>90&&M<=100)
   strcpy(grade,"A+");
  if(M>80&&M<=90)
   strcpy(grade,"A");
      if(M>70&&M<=80)
   strcpy(grade,"B+");
      if(M>60&&M<=70)
   strcpy(grade,"B");
      if(M>50&&M<=60)
   strcpy(grade,"C");
   else
strcpy(grade,"D");
printf("Grade : %s \n",grade);
	return 0;
}
