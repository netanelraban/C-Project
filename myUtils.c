#include "myUtils.h"

double getCurrentTimeDecimal() {
    time_t now = time(NULL);
    struct tm *t = localtime(&now);

    double decimalTime = t->tm_hour + (t->tm_min / 60.0);
    
    return decimalTime;
}

double calculateParkingDuration(time_t entranceTime) {
    time_t now = time(NULL);
    double secondsPassed = difftime(now, entranceTime);
    double hoursPassed = secondsPassed / 3600.0;
    return hoursPassed;
}