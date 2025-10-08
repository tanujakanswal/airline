#include <stdio.h>
#include <stdlib.h>
#include "queue.h"

Passenger *normalFront = NULL, *normalRear = NULL;

void enqueueNormal(Passenger *p) {
    if (normalRear == NULL)
        normalFront = normalRear = p;
    else {
        normalRear->next = p;
        normalRear = p;
    }
}

Passenger* dequeueNormal() {
    if (normalFront == NULL) return NULL;
    Passenger *temp = normalFront;
    normalFront = normalFront->next;
    if (normalFront == NULL) normalRear = NULL;
    temp->next = NULL;
    return temp;
}
