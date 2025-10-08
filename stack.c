#include <stdio.h>
#include <stdlib.h>
#include "stack.h"

Passenger *cancelledTop = NULL;
int totalCancelled = 0;

void pushCancelled(Passenger *p) {
    p->next = cancelledTop;
    cancelledTop = p;
    totalCancelled++;
}
