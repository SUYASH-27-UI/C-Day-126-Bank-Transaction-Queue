#include <stdio.h>

#define SIZE 10

struct Transaction {
    int id;
    int type;
    float amount;
};

struct Transaction queue[SIZE];

int front = -1;
int rear = -1;

float balance = 10000.0;

int isEmpty() {
    return front == -1;
}

int isFull() {
    return (rear + 1) % SIZE == front;
}

void addTransaction() {
    if (isFull()) {
        printf("Transaction queue is full!\n");
        return;
    }

    struct Transaction t;

    printf("Enter transaction ID: ");
    scanf("%d", &t.id);

    printf("1. Deposit\n");
    printf("2. Withdraw\n");
    printf("Enter transaction type: ");
    scanf("%d", &t.type);

    if (t.type != 1 && t.type != 2) {
        printf("Invalid transaction type!\n");
        return;
    }

    printf("Enter amount: ");
    scanf("%f", &t.amount);

    if (t.amount <= 0) {
        printf("Invalid amount!\n");
        return;
    }

    if (isEmpty()) {
        front = 0;
    }

    rear = (rear + 1) % SIZE;
    queue[rear] = t;

    printf("Transaction added to queue!\n");
}

void processTransaction() {
    if (isEmpty()) {
        printf("No pending transactions!\n");
        return;
    }

    struct Transaction t = queue[front];

    printf("\nProcessing Transaction ID: %d\n", t.id);

    if (t.type == 1) {
        balance += t.amount;
        printf("Deposit successful!\n");
    }
    else if (t.amount > balance) {
        printf("Insufficient balance! Transaction rejected.\n");
    }
    else {
        balance -= t.amount;
        printf("Withdrawal successful!\n");
    }

    printf("Current Balance: Rs. %.2f\n", balance);

    if (front == rear) {
        front = -1;
        rear = -1;
    }
    else {
        front = (front + 1) % SIZE;
    }
}

void displayQueue() {
    if (isEmpty()) {
        printf("Transaction queue is empty!\n");
        return;
    }

    printf("\n--- PENDING TRANSACTIONS ---\n");

    int i = front;

    while (1) {
        printf("ID: %d | Type: %s | Amount: Rs. %.2f\n",
               queue[i].id,
               queue[i].type == 1 ? "Deposit" : "Withdraw",
               queue[i].amount);

        if (i == rear) {
            break;
        }

        i = (i + 1) % SIZE;
    }
}

int main() {
    int choice;

    do {
        printf("\n===== BANK TRANSACTION SYSTEM =====\n");
        printf("1. Add Transaction\n");
        printf("2. Process Transaction\n");
        printf("3. View Pending Transactions\n");
        printf("4. Check Balance\n");
        printf("5. Exit\n");

        printf("Enter choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                addTransaction();
                break;

            case 2:
                processTransaction();
                break;

            case 3:
                displayQueue();
                break;

            case 4:
                printf("Balance: Rs. %.2f\n", balance);
                break;

            case 5:
                printf("Bank system closed.\n");
                break;

            default:
                printf("Invalid choice!\n");
        }

    } while (choice != 5);

    return 0;
}
