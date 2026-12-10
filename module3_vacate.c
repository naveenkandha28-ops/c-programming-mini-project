/* MODULE 3: Vacate room */
#include <stdio.h>
#include "hostel.h"

void vacateRoom() {
    int id, pos, days, fee;
    struct Student *s;

    printf("Student ID: ");
    scanf("%d", &id);
    pos = findStudent(id);
    if (pos == -1) {
        printf("Not found!\n");
        return;
    }
    s = &students[pos];

    printf("Days stayed: ");
    scanf("%d", &days);
    fee = calculateHostelFee(days);      /* from Module 4 */
    printf("Fee to pay: Rs. %d\n", fee);

    rooms[s->roomNo - 101].occupied--;
    s->roomNo = 0;
    s->feePaid = s->feePaid + fee;
}
