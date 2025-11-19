//4f. sum of 1st n natural numbers using for loop
#include <stdio.h>
int main(void)
{
    int n, sum = 0, i;
    printf("Enter n: ");
    scanf("%d", &n);        
    for (i = 1; i <= n; i++) 
    {
        sum = sum + i;      
    }
    printf("Sum = %d\n", sum);
    return 0;
}
/*
SAMPLE OUTPUT
*
Enter n: 4
Sum = 10


=== Code Execution Successful ===







