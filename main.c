#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "queue.h"
#include "priority_queue.h"
#include "manifest.h"
#include "stack.h"

int timeCounter = 0;
int totalNormal = 0, totalBusiness = 0, totalProcessed = 0, totalWaitTime = 0;

Passenger* createPassenger(int id, char name[], int type) {
    Passenger *p = (Passenger*)malloc(sizeof(Passenger));
    p->id = id;
    strcpy(p->name, name);
    p->type = type;
    p->arrival_time = ++timeCounter;
    p->processed_time = -1;
    p->next = NULL;
    return p;
}

void processNextPassenger() {
    Passenger *p = NULL;
    if (priorityFront)
        p = dequeuePriority();
    else if (normalFront)
        p = dequeueNormal();

    if (p == NULL) {
        printf("\nNo passengers to process.\n");
        return;
    }

    p->processed_time = ++timeCounter;
    addToBoardingList(p);
    totalProcessed++;
    if (p->type == 1) totalBusiness++;
    else totalNormal++;
    totalWaitTime += (p->processed_time - p->arrival_time);

    printf("\nProcessed Passenger: ID:%d | Name:%s | Type:%s\n",
           p->id, p->name, p->type == 1 ? "Business" : "Normal");
}

int main() {
    int choice, id, type;
    char name[50];

    printf("=== Airline Check-in Counter Simulation ===\n");

    while (1) {
        printf("\n1. Add Passenger");
        printf("\n2. Process Next Passenger");
        printf("\n3. Cancel Passenger");
        printf("\n4. Exit");
        printf("\nEnter choice: ");
        scanf("%d", &choice);

        if (choice == 1) {
            printf("Enter ID: ");
            scanf("%d", &id);
            printf("Enter Name: ");
            scanf("%s", name);
            printf("Enter Type (0=Normal, 1=Business): ");
            scanf("%d", &type);

            Passenger *p = createPassenger(id, name, type);
            if (type == 1) enqueuePriority(p);
            else enqueueNormal(p);

            printf("Passenger %s added successfully.\n", name);
        }
        else if (choice == 2) {
            processNextPassenger();
        }
        else if (choice == 3) {
            printf("Enter Passenger ID to cancel: ");
            scanf("%d", &id);

            Passenger *temp = normalFront, *prev = NULL;
            while (temp && temp->id != id) { prev = temp; temp = temp->next; }

            if (temp) {
                if (prev) prev->next = temp->next;
                else normalFront = temp->next;
                pushCancelled(temp);
                printf("Passenger %d cancelled.\n", id);
                continue;
            }

            temp = priorityFront; prev = NULL;
            while (temp && temp->id != id) { prev = temp; temp = temp->next; }

            if (temp) {
                if (prev) prev->next = temp->next;
                else priorityFront = temp->next;
                pushCancelled(temp);
                printf("Passenger %d cancelled.\n", id);
            } else {
                printf("Passenger not found.\n");
            }
        }
        else if (choice == 4) {
            printf("Exiting program...\n");
            break;
        }
        else {
            printf("Invalid choice.\n");
        }
    }

    return 0;
}
