#include <stdio.h>

int temperature(float temp) {
    if (temp > 35.0) {
        printf("HEAT ALERT\n");
        return 1;
    } 
    else if (temp < 10.0) {
        printf("COLD ALERT\n");
        return 2;
    } 
    else if (temp >= 15.0 && temp <= 25.0) {
        printf("COMFORT ZONE\n");
        return 3;
    } 
    else {
        printf("NORMAL CONDITIONS\n");
        return 4;
    }
}

int main() {
    float currentTemp;
    
    printf("Enter current room temperature (C): ");
    scanf("%f", &currentTemp);

    int alertCode = temperature(currentTemp);

    printf("Alert code: %d\n", alertCode);

    return 0;
}
