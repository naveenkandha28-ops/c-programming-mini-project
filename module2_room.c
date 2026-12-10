/* MODULE 2: Room allocation and bed map */
#include <stdio.h>
#include "hostel.h"

void showRooms() {
    int i, j;
    for (i = 0; i < MAX_ROOMS; i++) {
        printf("Room %d: ", rooms[i].roomNo);
        for (j = 0; j < BEDS; j++) {
            if (j < rooms[i].occupied)
                printf("[X]");       /* bed taken */
            else
                printf("[_]");       /* bed free */
        }
        printf("\n");
    }
}

void allocateRoom() {
    static int count = 0;            /* static: remembers value */
    int id, pos, roomNo;
    struct Room *r;

    printf("Student ID: ");
    scanf("%d", &id);
    pos = findStudent(id);
    if (pos == -1) {
        printf("Not found!\n");
        return;
    }
    showRooms();
    printf("Room number: ");
    scanf("%d", &roomNo);

    r = &rooms[roomNo - 101];
    if (r->occupied == BEDS) {
        printf("Room is full!\n");
        return;
    }
    r->occupied++;
    students[pos].roomNo = roomNo;
    count++;
    printf("Allocated! Total allocations: %d\n", count);
}
