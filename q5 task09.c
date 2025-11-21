#include <stdio.h>

float calculatebill(float foodcost, int numpeople) {
    float tax = foodcost * 0.08;  
    float tip;

    if (foodcost > 50.0) {
        tip = foodcost * 0.15;    
    } else {
        tip = foodcost * 0.10;    
    }

    float servicecharge = 0.0;
    if (numpeople > 6) {
        servicecharge = foodcost * 0.05;  
    }

    float totalbill = foodcost + tax + tip + servicecharge;
    return totalbill;
}

int main() {
    float foodcost;
    int numpeople;

    printf("Enter food cost (Rs.): ");
    scanf("%f", &foodcost);

    printf("Enter number of people: ");
    scanf("%d", &numpeople);

    float totalbill = calculatebill(foodcost, numpeople);
    printf("Total bill including tax, tip, and service charge: Rs. %.2f\n", totalbill);

    return 0;
}
