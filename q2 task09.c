#include <stdio.h>

float averageresult(int marks1, int marks2, int marks3) 
{
    float average = (marks1 + marks2 + marks3) / 3.0;
    if (marks1 < 40 || marks2 < 40 || marks3 < 40) 
    {
        printf("FAIL: One or more subjects below 40\n");
    }
    else if (average < 50) 
    {
        printf("FAIL: Average below 50\n");
    }
    else 
    {
        printf("PASS\n");
    }

    return average;
}

int main() {
    int marks1, marks2, marks3;
    
    printf("Enter marks for 1st subjects (0-100): ");
    scanf("%d",&marks1);
       printf("Enter marks for 2nd subjects (0-100): ");
    scanf(" %d",&marks2);
       printf("Enter marks for 3rd subjects (0-100): ");
    scanf(" %d",&marks3);

    float avg = averageresult(marks1, marks2, marks3);
    printf("Average marks: %.2f\n", avg);

    return 0;
}
