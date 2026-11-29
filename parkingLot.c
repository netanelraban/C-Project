#include <string.h>
#include "parkingLot.h"
#include "myUtils.h"

const char DISABLED = 'd';
const char ALL = 'a';

ParkingSpot initParkingSpot(char type) {
    ParkingSpot s = {false, type, (time_t)-1, -1};
    return s;
}

ParkingLot initParkingLot(char name[20], int pricePerHour) {
    ParkingLot p;

    strncpy(p.name, name, 19);
    p.name[19] = '\0'; 
    p.pricePerHour = pricePerHour;
    
    for (int i = 0; i < 10; i++) {
        for (int j = 0; j < 10; j++) {
            p.parkingSpots[i][j] = initParkingSpot(ALL);
        }
    }
    
    return p;
}

bool isSlotTaken(ParkingLot p, int row, int col) {
    return p.parkingSpots[row][col].taken;
}

int amountOfSlots(ParkingLot p, bool taken) {
    int count = 0;
    for (int i = 0; i < 10; i++) {
        for (int j = 0; j < 10; j++) {
            if(isSlotTaken(p, i, j) == taken) count++;
        }
    }
    return count;
}

void putCarInSlot(ParkingLot* p, int carId, int row, int col) {
    if (isSlotTaken(*p, row, col)) return;

    p->parkingSpots[row][col].carId = carId;
    p->parkingSpots[row][col].taken = true;
    p->parkingSpots[row][col].entrenceTime = time(NULL);
}

void removeCarFromSlot(ParkingLot* p, int row, int col) {
    if (isSlotTaken(*p, row, col)) return;

    p->parkingSpots[row][col].carId = -1;
    p->parkingSpots[row][col].taken = false;
    p->parkingSpots[row][col].entrenceTime = (time_t)-1;
}

double priceFromParkingSpot(ParkingLot* p, int row, int col) {
    if (!isSlotTaken(*p, row, col)) return 0.0;

    return calculateParkingDuration(p->parkingSpots[row][col].entrenceTime) * p->pricePerHour;
}