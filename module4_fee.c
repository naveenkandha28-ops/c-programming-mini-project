/* MODULE 4: Fee and report */
#include <stdio.h>
#include "hostel.h"

int calculateHostelFee(int days) {
    auto int total;                  /* auto: normal local variable */
    total = days * feePerDay;
    return total;
}

void showReport() {
    int i, collected = 0, freeBeds = 0;

    for (i = 0; i < studentCount; i++)
        collected = collected + students[i].feePaid;
    for (i = 0; i < MAX_ROOMS; i++)
        freeBeds = freeBeds + (BEDS - rooms[i].occupied);

    printf("Students: %d\n", studentCount);
    printf("Free beds: %d\n", freeBeds);
    printf("Fee collected: Rs. %d\n", collected);
}
