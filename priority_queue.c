#include <stdio.h>
#include <stdlib.h>
#include "priority_queue.h"

Passenger *priorityFront = NULL;

void enqueuePriority(Passenger *p) {
    if (priorityFront == NULL || p->id < priorityFront->id) {
        p->next = priorityFront;
        priorityFront = p;
    } else {
        Passenger *temp = priorityFront;
        while (temp->next && temp->next->id < p->id)
            temp = temp->next;
        p->next = temp->next;
        temp->next = p;
    }
}

Passenger* dequeuePriority() {
    if (priorityFront == NULL) return NULL;
    Passenger *temp = priorityFront;
    priorityFront = priorityFront->next;
    temp->next = NULL;
    return temp;
}
