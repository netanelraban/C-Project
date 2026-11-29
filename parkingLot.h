#ifndef PARKING_LOT_H
#define PARKING_LOT_H

#include <stdbool.h>
#include <time.h>

extern const char DISABLED;
extern const char ALL;

typedef struct {
    bool taken;
    char type;
    time_t entrenceTime;
    int carId;
} ParkingSpot;

typedef struct {
    char name[20];
    int pricePerHour;
    ParkingSpot parkingSpots[10][10];
} ParkingLot;

ParkingSpot initParkingSpot(char type);
ParkingLot initParkingLot(char name[20], int pricePerHour);
bool isSlotTaken(ParkingLot p, int row, int col);
int amountOfSlots(ParkingLot p, bool taken);
void putCarInSlot(ParkingLot* p, int carId, int row, int col);
void removeCarFromSlot(ParkingLot* p, int row, int col);

#endif