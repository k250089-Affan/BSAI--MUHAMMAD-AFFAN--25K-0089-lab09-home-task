#include <stdio.h>

float calculaterental(int rentaldays, float kmdriven) {
    float basecost = rentaldays * 40.0;
    float includedkm = rentaldays * 100.0;
    float extrakm = 0.0;

    if (kmdriven > includedkm) {
        extrakm = (kmdriven - includedkm) * 0.25;
    }

    float totalcost = basecost + extrakm;

    if (rentaldays >= 7) {
        totalcost = totalcost * 0.90;
    }

    return totalcost;
}

int main() {
    int rentaldays;
    float kmdriven;

    printf("Enter number of rental days: ");
    scanf("%d", &rentaldays);

    printf("Enter kilometers driven: ");
    scanf("%f", &kmdriven);

    float finalcost = calculaterental(rentaldays, kmdriven);
    printf("Final rental cost: $%.2f\n", finalcost);

    return 0;
}
