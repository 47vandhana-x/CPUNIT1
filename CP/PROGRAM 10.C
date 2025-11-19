//10.print multiplication table
#include <stdio.h>
int main() 
{
int n,i,mul=0;
printf("Enter table: ");
scanf("%d",&n);
for(i=1;i<=10;i++)
printf("%d*%d= %d\n",n,i,n*i);
return 0;
}

/*
SAMPLE OUTPUT
*
Enter table: 4
4*1= 4
4*2= 8
4*3= 12
4*4= 16
4*5= 20
4*6= 24
4*7= 28
4*8= 32
4*9= 36
4*10= 40


=== Code Execution Successful ===











