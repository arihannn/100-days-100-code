// Q. Write a program to manage simple bank accounts.
#include <stdio.h>
#define MAX 100
struct account {
    int id;
    char name[30];
    double balance;
};
struct account bank[MAX];
int count = 0;
struct account *find(int id) {
    for (int i = 0; i < count; i++) if (bank[i].id == id) return &bank[i];
    return NULL;
}
int main() {
    int choice, id;
    double amt;
    while (printf("1.Open 2.Deposit 3.Withdraw 4.Show 0.Exit\n"), scanf("%d", &choice) == 1 && choice != 0) {
        if (choice < 1 || choice > 4) { printf("Invalid choice\n"); continue; }
        if (scanf("%d", &id) != 1) break;
        struct account *a = find(id);
        if (choice == 1) {
            if (a || count == MAX) { printf("Cannot open account\n"); continue; }
            bank[count].id = id;
            if (scanf("%29s", bank[count].name) != 1) break;
            count++;
            printf("Account opened\n");
            continue;
        }
        if ((choice == 2 || choice == 3) && scanf("%lf", &amt) != 1) break;
        if (!a) { printf("Account not found\n"); continue; }
        if (choice == 4) printf("%d %s %.2f\n", a->id, a->name, a->balance);
        else if (amt <= 0 || (choice == 3 && amt > a->balance)) printf("Invalid amount\n");
        else {
            a->balance += (choice == 2) ? amt : -amt;
            printf("Balance = %.2f\n", a->balance);
        }
    }
    return 0;
}
