#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* next;
};

Node* front = nullptr;
Node* rear = nullptr;

bool isEmpty() {
    return front == nullptr;
}

void enqueue(int value) {
    Node* newNode = new Node;
    newNode->data = value;
    newNode->next = nullptr;

    if (isEmpty()) {
        front = rear = newNode;
    } else {
        rear->next = newNode;
        rear = newNode;
    }
    cout << value << " added." << endl;
}

void dequeue() {
    if (isEmpty()) {
        cout << "Queue is EMPTY." << endl;
        return;
    }

    Node* temp = front;
    cout << temp->data << " removed." << endl;
    front = front->next;
    if (front == nullptr)
        rear = nullptr;
    delete temp;
}

int countNodes() {
    int count = 0;
    Node* temp = front;
    while (temp != nullptr) {
        count++;
        temp = temp->next;
    }
    return count;
}

void displayRear() {
    if (isEmpty()) {
        cout << "Queue is EMPTY. No rear element." << endl;
        return;
    }
    cout << "Rear element: " << rear->data << endl;
}

void displayQueue() {
    if (isEmpty()) {
        cout << "Queue is EMPTY." << endl;
        return;
    }

    Node* temp = front;
    cout << "Front -> ";
    while (temp != nullptr) {
        cout << temp->data << " -> ";
        temp = temp->next;
    }
    cout << "NULL" << endl;
}

void clearQueue() {
    while (front != nullptr) {
        Node* temp = front;
        front = front->next;
        delete temp;
    }
    rear = nullptr;
    cout << "Queue cleared." << endl;
}

int main() {
    int choice, value;

    do {
        cout << "\n*** Extended Linked List Queue ***" << endl;
        cout << "1. Enqueue  2. Dequeue  3. Count Nodes  4. Display Rear" << endl;
        cout << "5. Display Queue  6. Clear Queue  7. Exit" << endl;
        cout << "Enter choice: ";
        cin >> choice;

        switch (choice) {
        case 1:
            cout << "Enter value: ";
            cin >> value;
            enqueue(value);
            break;
        case 2:
            dequeue();
            break;
        case 3:
            cout << "Number of nodes: " << countNodes() << endl;
            break;
        case 4:
            displayRear();
            break;
        case 5:
            displayQueue();
            break;
        case 6:
            clearQueue();
            break;
        case 7:
            clearQueue();
            cout << "Exiting..." << endl;
            break;
        default:
            cout << "Invalid choice!" << endl;
        }
    } while (choice != 7);

    return 0;
}