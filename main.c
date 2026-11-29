#include <stdio.h>
#include "parkingLot.h"

void printParkingLot(ParkingLot pl);
void printMenu();

const int PRICE = 20;

int main() {
    char parkingLotName[20] = "";
    printf("Enter parking lot name: ");
    scanf("%s", &parkingLotName[0]);
    parkingLotName[19] = '\0';

    ParkingLot parkingLot = initParkingLot(parkingLotName, PRICE);

    parkingLot.parkingSpots[0][0].type = DISABLED;
    parkingLot.parkingSpots[0][1].type = DISABLED;
    parkingLot.parkingSpots[0][2].type = DISABLED;

    for (int i = 0; i < 10; i++) {
        putCarInSlot(&parkingLot, i+1*10, 3, i);
    }

    printParkingLot(parkingLot);

    while (1) {
        int choice;
        bool exit = false;
        printMenu();
        printf("Enter choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                break;
            case 2:
                break;
            case 3:
                printParkingLot(parkingLot);
                break;
            case 4:
                exit = true;
                break;
            case 5:
                break;
            
            default:
                break;
        }

        if (exit) break;

    }

    return 0;
}

void printMenu() {
    printf("-------------------------\n\n");
    printf("OPTIONS MENU:\n");
    printf("=============\n");
    printf("1. Insert a car\n");
    printf("2. Take out a car\n");
    printf("3. Show parking lot\n");
    printf("4. EXIT\n");
    printf("\n-------------------------\n");
}

void printParkingLot(ParkingLot pl) {
    int numTaken = 0;
    int numEmpty = 0;

    printf("\n============================================\n");
    printf("    🚗 Parking Lot: %s\n", pl.name);
    printf("============================================\n\n");

    printf("    ");
    for(int j = 0; j < 10; j++) printf("%d  ", j);
    printf("\n ENTRANCE");
    printf("\n  V ----------------------------- |\n");

    for(int i = 0; i < 10; i++) {
        printf("%d | ", i); 
        for(int j = 0; j < 10; j++) {
            if (pl.parkingSpots[i][j].taken) {
                printf("🟥 "); 
                numTaken++;
            } else {
                if (pl.parkingSpots[i][j].type == DISABLED) {
                    printf("♿ ");
                } else {
                    printf("🟩 ");
                }
                numEmpty++;
            }
        }
        printf("|");
        if (i != 9) {
           printf("\n  | ----------------------------- |\n"); 
        } else {
            printf("\n  | ----------------------------- V\n");
            printf("                                 EXIT\n");
        }
        
    }
}
void PrintStats(parkingLot p1){
    printf("\n============================================\n");
    printf("📊 Statistical summary:\n");
    printf("--------------------------------------------\n");
    printf("✅ Empty parking spots: %d\n", amountOfSlots(p1,false));
    printf("❌ Taken parking spots: %d\n", amountOfSlots(p1,true);
    printf("💰 Price per hour:      %d shekels\n", pl.pricePerHour);
    printf("============================================\n");
}