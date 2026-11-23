#include <iostream>
#include <string>
using namespace std;

struct Node {
    string page;
    Node* next;
    Node(string p) {
        page = p;
        next = nullptr;
    }
};

class Browser {
private:
    Node* top;
    string currentPage;

public:
    Browser() {
        top = nullptr;
        currentPage = "";
    }

    void visitPage(string page) {
        if (currentPage != "") {
            Node* newNode = new Node(currentPage);
            newNode->next = top;
            top = newNode;
        }
        currentPage = page;
        cout << "Visited: " << currentPage << endl;
    }

    void back() {
        if (top == nullptr) {
            cout << "Cannot go back." << endl;
            return;
        }
        Node* temp = top;
        currentPage = temp->page;
        top = top->next;
        delete temp;
        cout << "Returned to: " << currentPage << endl;
    }

    void showCurrentPage() {
        if (currentPage == "")
            cout << "No page open." << endl;
        else
            cout << "Current page: " << currentPage << endl;
    }

    void showHistory() {
        if (top == nullptr) {
            cout << "History is empty." << endl;
            return;
        }
        cout << "History (most recent to oldest): ";
        Node* temp = top;
        while (temp != nullptr) {
            cout << temp->page << " ";
            temp = temp->next;
        }
        cout << endl;
    }

    ~Browser() {
        while (top != nullptr) {
            Node* temp = top;
            top = top->next;
            delete temp;
        }
    }
};

int main() {
    Browser browser;
    int choice;
    string page;

    do {
        cout << "\n1. Visit page\n2. Back\n3. Current page\n4. History\n0. Exit\n";
        cout << "Enter choice: ";
        cin >> choice;

        switch (choice) {
        case 1:
            cout << "Enter page name: ";
            cin >> page;
            browser.visitPage(page);
            break;
        case 2:
            browser.back();
            break;
        case 3:
            browser.showCurrentPage();
            break;
        case 4:
            browser.showHistory();
            break;
        case 0:
            cout << "Exiting browser." << endl;
            break;
        default:
            cout << "Invalid choice." << endl;
        }
    } while (choice != 0);

    return 0;
}