#ifndef PRIORITY_QUEUE_H
#define PRIORITY_QUEUE_H
#include "passenger.h"

extern Passenger *priorityFront;

void enqueuePriority(Passenger *p);
Passenger* dequeuePriority(void);

#endif
