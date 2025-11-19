//3b.swaping of two numbers
#include <stdio.h>
int main() {
    int a, b, temp;
    printf("Enter two integers: ");
    scanf("%d %d", &a, &b);
    printf("Before swapping: a = %d, b = %d\n", a, b);
    temp = a;   // store a in temp
    a = b;      // put b into a
    b = temp;   // put temp (old a) into b
    printf("After  swapping: a = %d, b = %d\n", a, b);
    return 0;
}

/*
SAMPLE OUTPUT
*
Enter two integers: 4 7
Before swapping: a = 4, b = 7
After  swapping: a = 7, b = 4


=== Code Execution Successful ===
