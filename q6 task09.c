#include <stdio.h>

float calculatetax(float grossincome, float *netincome) {
    float tax = 0.0;
    float excess;

    if (grossincome <= 20000.0) {
        tax = 0.0;
    } else if (grossincome <= 50000.0) {
        excess = grossincome - 20000.0;
        tax = excess * 0.10;
    } else {
        excess = grossincome - 50000.0;
        float taxonfirst50000 = 30000.0 * 0.10; 
        float taxonexcess = excess * 0.20;
        tax = taxonfirst50000 + taxonexcess;
    }

    *netincome = grossincome - tax;
    return tax;
}

int main() {
    float grossincome, netincome, tax;

    printf("Enter gross income (Rs.): ");
    scanf("%f", &grossincome);

    tax = calculatetax(grossincome, &netincome);

    printf("Tax amount: Rs. %.2f\n", tax);
    printf("Net income: Rs. %.2f\n", netincome);

    return 0;
}
