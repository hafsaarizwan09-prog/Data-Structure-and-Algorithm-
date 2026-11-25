#include <iostream>
using namespace std;

#define SIZE 10

int queueArray[SIZE];
int front = 0;
int rear = -1;

int stackArray[SIZE];
int top = -1;

bool isQueueEmpty() {
    return front > rear;
}

void enqueue(int value) {
    if (rear == SIZE - 1) {
        cout << "Queue is full." << endl;
        return;
    }
    queueArray[++rear] = value;
}

void push(int value) {
    if (top == SIZE - 1) {
        cout << "Stack is full." << endl;
        return;
    }
    stackArray[++top] = value;
}

int pop() {
    int value = stackArray[top];
    top--;
    return value;
}

void displayQueue() {
    if (isQueueEmpty()) {
        cout << "Queue is empty." << endl;
        return;
    }
    for (int i = front; i <= rear; i++)
        cout << queueArray[i] << " ";
    cout << endl;
}

void reverseQueue() {
    while (!isQueueEmpty()) {
        push(queueArray[front]);
        front++;
    }

    front = 0;
    rear = -1;

    while (top != -1) {
        enqueue(pop());
    }
}

int main() {
    int n, value;

    cout << "How many queue elements (maximum " << SIZE << ")? ";
    cin >> n;

    if (n < 1 || n > SIZE) {
        cout << "Invalid number of elements." << endl;
        return 0;
    }

    cout << "Enter queue elements: ";
    for (int i = 0; i < n; i++) {
        cin >> value;
        enqueue(value);
    }

    cout << "Original queue: ";
    displayQueue();

    reverseQueue();

    cout << "Reversed queue: ";
    displayQueue();

    return 0;
}