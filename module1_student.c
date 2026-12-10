/* MODULE 1: Students and file */
#include <stdio.h>
#include "hostel.h"

int findStudent(int id) {
    register int i;                  /* register: loop counter */
    for (i = 0; i < studentCount; i++) {
        if (students[i].id == id)
            return i;
    }
    return -1;
}

void registerStudent() {
    struct Student *s = &students[studentCount];   /* pointer */

    printf("ID: ");
    scanf("%d", &s->id);
    printf("Name: ");
    scanf("%s", s->name);
    printf("Guardian number type (M/L): ");
    scanf(" %c", &s->type);
    printf("Guardian number: ");
    scanf("%lld", &s->guardian.mobile);

    s->roomNo = 0;
    s->feePaid = 0;
    studentCount++;
}

void viewStudents() {
    int i;
    for (i = 0; i < studentCount; i++)
        printf("%d %s Room:%d\n", students[i].id, students[i].name, students[i].roomNo);
}

void saveData() {
    FILE *fp = fopen("students.txt", "w");
    int i;
    for (i = 0; i < studentCount; i++)
        fprintf(fp, "%d %s %d %d %c %lld\n", students[i].id, students[i].name,
                students[i].roomNo, students[i].feePaid, students[i].type,
                students[i].guardian.mobile);
    fclose(fp);
}

void loadData() {
    FILE *fp = fopen("students.txt", "r");
    struct Student *s = &students[0];

    if (fp == NULL) return;
    while (fscanf(fp, "%d %s %d %d %c %lld", &s->id, s->name, &s->roomNo,
                  &s->feePaid, &s->type, &s->guardian.mobile) == 6) {
        if (s->roomNo != 0)
            rooms[s->roomNo - 101].occupied++;
        studentCount++;
        s = &students[studentCount];
    }
    fclose(fp);
}
