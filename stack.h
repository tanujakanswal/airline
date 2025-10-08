#ifndef STACK_H
#define STACK_H
#include "passenger.h"

extern Passenger *cancelledTop;
extern int totalCancelled;

void pushCancelled(Passenger *p);

#endif
