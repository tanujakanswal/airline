#include <stdio.h>
#include <stdlib.h>
#include "manifest.h"

Passenger *boardingHead = NULL;

void addToBoardingList(Passenger *p) {
    if (boardingHead == NULL)
        boardingHead = p;
    else {
        Passenger *temp = boardingHead;
        while (temp->next)
            temp = temp->next;
        temp->next = p;
    }
}
