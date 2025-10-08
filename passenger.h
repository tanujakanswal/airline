#ifndef PASSENGER_H
#define PASSENGER_H

typedef struct Passenger {
    int id;
    char name[50];
    int type; // 0 = Normal, 1 = Business
    int arrival_time;
    int processed_time;
    struct Passenger *next;
} Passenger;

Passenger* createPassenger(int id, char name[], int type);

#endif
