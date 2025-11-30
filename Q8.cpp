#include <stdio.h>

#define METER_TO_KM 0.001

float convertMeters(float meterValue) {
    static int howManyTimes = 0;
    howManyTimes++;

    printf("This function ran %d times\n", howManyTimes);

    return meterValue * METER_TO_KM;
}

int main() {
    float metersTyped;

    printf("Enter meters: ");
    scanf("%f", &metersTyped);

    printf("Kilometers: %.3f\n", convertMeters(metersTyped));

    printf("Enter meters: ");
    scanf("%f", &metersTyped);

    printf("Kilometers: %.3f\n", convertMeters(metersTyped));

    return 0;
}

