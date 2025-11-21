#include <stdio.h>

float Total(float orderAmount, float weight) {
    float shipping = 0.0f;

    if (orderAmount > 100.0f) {
        shipping = 0.0f; // Free shipping
    } else {
        if (weight < 2.0) {
            shipping = 10.0;
        } else if (weight <= 5.0f) {
            shipping = 15.0;
        } else {
            shipping = 20.0;
        }
    }

    float totalCost = orderAmount + shipping;
    return totalCost;
}

int main() {
    float orderAmount, weight;

    printf("Enter order amount (Rs.): ");
    scanf("%f", &orderAmount);

    printf("Enter package weight (kg): ");
    scanf("%f", &weight);

    float total = Total(orderAmount, weight);
    printf("Total cost including shipping: Rs. %.2f\n", total);

    return 0;
}
