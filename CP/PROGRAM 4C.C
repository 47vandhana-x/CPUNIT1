//4c. to find largest of three numbers
#include <stdio.h>
int main() 
{
    int a,b,c;
    printf("Enter three numbers:");
    scanf("%d %d %d",&a,&b,&c);
    if (a>=b && a>=c)
    {
        printf("largest is %d",a);
    }
    else if (b>=a && b>=c)
    {
        printf("largest is %d",b);
    }
    else
    {
        printf("largest is %d",c);
    }
    return 0;
}

/*
SAMPLE OUTPUT
*
Enter three numbers:
4 7 8
largest is 8

=== Code Execution Successful ===





