#include <stdio.h>
#include "student.h"

int main()
{
    int id;

    printf("Enter Student ID: ");
    scanf("%d", &id);

    search_student(id);

    return 0;
}
