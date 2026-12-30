/*
 * Exercise 18-03: Bank account
 *
 * Task:
 *   Write two functions that change an Account through a pointer:
 *     int deposit(Account *acc, double amount)
 *         adds amount if amount > 0 and returns 1; otherwise returns 0
 *     int withdraw(Account *acc, double amount)
 *         subtracts amount if amount > 0 AND amount <= balance, returns 1;
 *         otherwise changes nothing and returns 0
 *   Use the -> operator.
 *
 * Example:
 *   input:  deposit 100
 *           withdraw 30
 *           withdraw 500
 *   output:
 *     deposit 100.00 -> ok, balance 100.00
 *     withdraw 30.00 -> ok, balance 70.00
 *     withdraw 500.00 -> refused, balance 70.00
 *
 * Check it:  tools/check.sh curriculum/18-structs/exercises/03-bank-account
 */
#include <stdio.h>

typedef struct {
    char owner[50];
    double balance;
} Account;

int deposit(Account *acc, double amount) {
    /* TODO */
    (void) acc; (void) amount;   /* remove this line */
    return 0;
}

int withdraw(Account *acc, double amount) {
    /* TODO */
    (void) acc; (void) amount;   /* remove this line */
    return 0;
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
