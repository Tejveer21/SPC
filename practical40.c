/*
Bank Transactions with Withdrawal Limits and Account Locking
A bank processes a sequence of deposit and withdrawal requests for one account.

Write a C program that processes all transactions in their input order using the following rules.

Initial conditions
The initial balance is provided as input.
The account starts unlocked.
The total amount successfully withdrawn starts at 0.
The consecutive failed-withdrawal count starts at 0.
Transaction types
D amount — deposit money.
W amount — withdraw money.
All amounts are positive integers.

Deposit rules
If the account is unlocked:

Add the amount to the balance.
Count the transaction as successful.
Reset the consecutive failed-withdrawal count to 0.
Withdrawal rules
If the account is unlocked, evaluate a withdrawal in this exact order:







For a successful withdrawal:

Deduct the amount from the balance.
Add the amount to the total successfully withdrawn.
Count the transaction as successful.
Reset the consecutive failed-withdrawal count to 0.
For a failed withdrawal:

Do not change the balance or total withdrawn.
Count the transaction as failed.
Increase the consecutive failed-withdrawal count by 1.
Account-locking rule
After three consecutive failed withdrawals, the account becomes permanently locked.

Once locked:

Ignore every remaining transaction, including deposits.
Count each remaining transaction as ignored.
Do not change the balance.
The third failed withdrawal is counted as failed, not ignored.





Sample input

12000

8

W 5000

W 4000

W 2000

D 1000

W 150

W 6000

W 2000

D 500



Final Balance: 4000
Total Withdrawn: 9000
Successful: 3
Failed: 4
Ignored: 1
Account: LOCKED
*/
#include <stdio.h>

typedef struct {
    long long balance;
    long long total_withdrawn;
    int fail_streak;
    int locked;
    int successful;
    int failed;
    int ignored;
} AccountState;

static int is_withdrawal_allowed(const AccountState *acc, long long amount) {
    if (amount <= 0) {
        return 0;
    }
    if (amount > acc->balance) {
        return 0;
    }
    return 1;
}

static void apply_transaction(AccountState *acc, char type, long long amount) {
    if (acc->locked) {
        acc->ignored++;
        return;
    }

    if (type == 'D') {
        if (amount > 0) {
            acc->balance += amount;
            acc->successful++;
            acc->fail_streak = 0;
        } else {
            acc->failed++;
        }
    } else if (type == 'W') {
        if (is_withdrawal_allowed(acc, amount)) {
            acc->balance -= amount;
            acc->total_withdrawn += amount;
            acc->successful++;
            acc->fail_streak = 0;
        } else {
            acc->failed++;
            acc->fail_streak++;
            if (acc->fail_streak >= 3) {
                acc->locked = 1;
            }
        }
    }
}

int main(void) {
    AccountState acc = {0};
    int n = 0;

    if (scanf("%lld", &acc.balance) != 1) {
        return 0;
    }
    if (scanf("%d", &n) != 1) {
        return 0;
    }

    for (int i = 0; i < n; i++) {
        char type;
        long long amount;
        if (scanf(" %c %lld", &type, &amount) == 2) {
            apply_transaction(&acc, type, amount);
        }
    }

    printf("Final Balance: %lld\n", acc.balance);
    printf("Total Withdrawn: %lld\n", acc.total_withdrawn);
    printf("Successful: %d\n", acc.successful);
    printf("Failed: %d\n", acc.failed);
    printf("Ignored: %d\n", acc.ignored);
    printf("Account: %s\n", acc.locked ? "LOCKED" : "UNLOCKED");

    return 0;
}