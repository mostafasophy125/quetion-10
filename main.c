/*
 Write a C program to input marks and display the grade using an if-else-if ladder.
*/

#include <stdio.h>
#include <stdlib.h>

void main()
{
    int grade;
    puts("Enter grade:");
    scanf("%d",&grade);
    if(grade>=90&&grade<=100){
        printf("Excellent");
    }
    else if(grade>=80&&grade<=90){
        printf("very good");
    }
    else if(grade>=60&&grade<=70){
        printf("good");
    }
    else if(grade>=50&&grade<=60){
        printf("passed");
    }

    else{
        printf("filed");

    }
}
