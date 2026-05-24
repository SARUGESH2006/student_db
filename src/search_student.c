#include <stdio.h>
#include "student.h"

void search_student(int id)
{
    FILE *fp;
    Student s;
    int found = 0;

    fp = fopen(FILE_NAME, "r");

    if (fp == NULL)
    {
        printf("No records found\n");
        return;
    }

    while (fscanf(fp, "%d %s %f",
                  &s.id,
                  s.name,
                  &s.marks) != EOF)
    {
        if (s.id == id)
        {
            printf("\nStudent Found\n");

            printf("ID    : %d\n", s.id);
            printf("Name  : %s\n", s.name);
            printf("Marks : %.2f\n", s.marks);

            found = 1;
            break;
        }
    }

    if (!found)
    {
        printf("Student not found\n");
    }

    fclose(fp);
}
