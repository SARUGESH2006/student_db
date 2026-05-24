#include <stdio.h>
#include "student.h"

void display_students()
{
    FILE *fp;
    Student s;

    fp = fopen(FILE_NAME, "r");

    if (fp == NULL)
    {
        printf("No records available\n");
        return;
    }

    printf("\n--- Student Records ---\n");

    while (fscanf(fp, "%d %s %f",
                  &s.id,
                  s.name,
                  &s.marks) != EOF)
    {
        printf("ID: %d\t", s.id);
        printf("Name: %s\t", s.name);
        printf("Marks: %.2f\n", s.marks);
    }

    fclose(fp);
}
