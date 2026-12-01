#include<stdio.h>
#include<string.h>

struct Student
{
    int rollno;
    char name[20];
    float mark;
};

int main()
{
    struct Student s1;

    s1.rollno = 101;
    strcpy(s1.name, "Anu");
    s1.mark = 85.5;

    printf("Student Details\n");
    printf("Roll Number: %d\n", s1.rollno);
    printf("Name: %s\n", s1.name);
    printf("Mark: %.2f\n", s1.mark);

    return 0;
}
