//9.Grade of a person from marks:
#include <stdio.h>
int main()
{
    int subject1, subject2, subject3, subject4, subject5;
    int total;
    float average;
    char grade;
     printf("enter marks for subject 1: ");
    scanf("%d",&subject1);
    printf("enter marks for subject 2: ");
    scanf("%d",&subject2);
    printf("enter marks for subject 3: ");
    scanf("%d",&subject3);
    printf("enter marks for subject 4: ");
    scanf("%d",&subject4);
    printf("enter marks for subject 5: ");
    scanf("%d",&subject5);
    total = subject1 + subject2 + subject3 + subject4 + subject5;
    average = (float)total/ 5;
if (average >= 90)
   printf("grade = 'A'\n");
    else if (average >= 80) 
    printf("grade = 'B'\n");
    else if (average >= 70) 
    printf("grade = 'C\n'"); 
    else if (average >= 60)
    printf("grade = 'D'\n"); 
    else if (average >= 50)
    printf("grade = 'E'\n");
    else if (average <= 50)
    printf("fail");
    printf("Subject 1: %d\n", subject1);
    printf("Subject 2: %d\n", subject2);
    printf("Subject 3: %d\n", subject3);
    printf("Subject 4: %d\n", subject4);
    printf("Subject 5: %d\n", subject5);
    printf("Total Marks: %d\n", total);
    printf("Average Marks: %.2f\n", average);
    return 0;
}

/*
SAMPLE OUTPUT
*
enter marks for subject 1: 98
enter marks for subject 2: 97
enter marks for subject 3: 96
enter marks for subject 4: 95
enter marks for subject 5: 94
grade = 'A'
Subject 1: 98
Subject 2: 97
Subject 3: 96
Subject 4: 95
Subject 5: 94
Total Marks: 480
Average Marks: 96.00


=== Code Execution Successful ===











