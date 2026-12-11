#include <stdio.h>

float calculateFare(char travelClass);
float checkBaggage(char travelClass, float baggageWeight);
void printTicket(char travelClass, float baggageWeight,
                 float baseFare, float excessFee);

int main() {
    char travelClass;
    float baggageWeight;
    float baseFare;
    float excessFee;

    printf("Enter travel class: ");
    scanf(" %c", &travelClass);

    printf("Enter baggage weight: ");
    scanf("%f", &baggageWeight);

    baseFare = calculateFare(travelClass);

    excessFee = checkBaggage(travelClass, baggageWeight);

    printTicket(travelClass, baggageWeight, baseFare, excessFee);

    return 0;
}

float calculateFare(char travelClass) {
    if (travelClass == 'E' || travelClass == 'e') {
        return 2500.00;
    }
    else {
        return 6500.00;
    }
}

float checkBaggage(char travelClass, float baggageWeight) {
    float allowance;
    float excessFee = 0.0;

    if (travelClass == 'E' || travelClass == 'e') {
        allowance = 20.0;
    }
    else {
        allowance = 30.0;
    }

    if (baggageWeight > allowance) {
        excessFee = (baggageWeight - allowance) * 100.0;
    }

    return excessFee;
}

void printTicket(char travelClass, float baggageWeight,
                 float baseFare, float excessFee) {

    float totalFare = baseFare + excessFee;

    printf("\n--- Boarding Summary ---\n");
    printf("Travel Class: %c\n", travelClass);
    printf("Baggage Weight: %.2f kg\n", baggageWeight);
    printf("Base Fare: %.2f\n", baseFare);
    printf("Excess Baggage Fee: %.2f\n", excessFee);
    printf("Total Fare: %.2f\n", totalFare);
}
