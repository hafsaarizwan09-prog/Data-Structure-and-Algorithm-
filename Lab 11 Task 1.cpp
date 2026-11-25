#include <iostream>
using namespace std;

#define SIZE 6

int tokens[SIZE];
int front = 0;
int rear = -1;

bool isEmpty() {
    return front > rear;
}

bool isFull() {
    return rear == SIZE - 1;
}

void issueToken(int token) {
    if (isFull()) {
        cout << "Waiting room is FULL. Cannot issue token." << endl;
        return;
    }
    rear++;
    tokens[rear] = token;
    cout << "Token " << token << " issued." << endl;
}

void serveCustomer() {
    if (isEmpty()) {
        cout << "Nobody is waiting." << endl;
        return;
    }

    cout << "Serving customer with token " << tokens[front] << endl;
    front++;

    if (front > rear) {
        front = 0;
        rear = -1;
    }
}

void showWaitingCustomers() {
    if (isEmpty()) {
        cout << "Nobody is waiting." << endl;
        return;
    }

    cout << "Waiting tokens: ";
    for (int i = front; i <= rear; i++)
        cout << tokens[i] << " ";
    cout << endl;
}

int main() {
    int choice;
    int nextToken = 1;

    do {
        cout << "\n*** Bank Token System ***" << endl;
        cout << "1. Issue Token  2. Serve Customer  3. Show Waiting Customers  4. Exit" << endl;
        cout << "Enter choice: ";
        cin >> choice;

        switch (choice) {
        case 1:
            issueToken(nextToken);
            if (!isFull() || isEmpty())
                nextToken++;
            break;
        case 2:
            serveCustomer();
            break;
        case 3:
            showWaitingCustomers();
            break;
        case 4:
            cout << "Exiting..." << endl;
            break;
        default:
            cout << "Invalid choice!" << endl;
        }
    } while (choice != 4);

    return 0;
}