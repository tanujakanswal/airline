#ifndef QUEUE_H
#define QUEUE_H
#include "passenger.h"

extern Passenger *normalFront, *normalRear;

void enqueueNormal(Passenger *p);
Passenger* dequeueNormal(void);

#endif
