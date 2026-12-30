#include <stdio.h>

typedef struct {
    char owner[50];
    double balance;
} Account;

int deposit(Account *acc, double amount) {
    if (amount <= 0) {
        return 0;
    }
    acc->balance += amount;
    return 1;
}

int withdraw(Account *acc, double amount) {
    if (amount <= 0 || amount > acc->balance) {
        return 0;
    }
    acc->balance -= amount;
    return 1;
}

int main(void) {
    Account acc = {"Ada", 0.0};
    char command[20];
    double amount;
    while (scanf("%19s %lf", command, &amount) == 2) {
        int ok;
        if (command[0] == 'd') {
            ok = deposit(&acc, amount);
        } else {
            ok = withdraw(&acc, amount);
        }
        printf("%s %.2f -> %s, balance %.2f\n", command, amount, ok ? "ok" : "refused", acc.balance);
    }
    return 0;
}
