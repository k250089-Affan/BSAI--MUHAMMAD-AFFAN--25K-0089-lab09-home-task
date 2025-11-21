#include <stdio.h>

int processTransaction(int remainingLimit, int transactionAmount) {
    if (transactionAmount <= remainingLimit) {
        remainingLimit -= transactionAmount;
        printf("Transaction APPROVED\n");
    } else {
        printf("Transaction DECLINED\n");
    }
    return remainingLimit;
}

int main() {
    int dailyLimit = 5000.0; 
    int transactionAmount;

    printf("Enter transaction amount in Rs.: ");
    scanf("%d", &transactionAmount);

    dailyLimit = processTransaction(dailyLimit, transactionAmount);

    printf("Remaining limit: %d Rs.\n", dailyLimit);

    return 0;
}
