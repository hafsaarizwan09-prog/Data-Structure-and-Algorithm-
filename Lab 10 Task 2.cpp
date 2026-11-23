#include <iostream>
#include <string>
using namespace std;

struct Node {
    string word;
    Node* next;
    Node(string w) {
        word = w;
        next = nullptr;
    }
};

class TextEditor {
private:
    Node* top;
    int wordCount;

public:
    TextEditor() {
        top = nullptr;
        wordCount = 0;
    }

    void typeWord(string word) {
        Node* newNode = new Node(word);
        newNode->next = top;
        top = newNode;
        wordCount++;
        cout << "Typed: " << word << endl;
    }

    void undo() {
        if (top == nullptr) {
            cout << "Nothing to undo." << endl;
            return;
        }
        Node* temp = top;
        cout << "Undone: " << temp->word << endl;
        top = top->next;
        delete temp;
        wordCount--;
    }

    void showWordCount() {
        cout << "Word count: " << wordCount << endl;
    }

    void showLastWord() {
        if (top == nullptr)
            cout << "No words left." << endl;
        else
            cout << "Last word: " << top->word << endl;
    }

    ~TextEditor() {
        while (top != nullptr) {
            Node* temp = top;
            top = top->next;
            delete temp;
        }
    }
};

int main() {
    TextEditor editor;
    int choice;
    string word;

    do {
        cout << "\n1. Type word\n2. Undo\n3. Word count\n4. Last word\n0. Exit\n";
        cout << "Enter choice: ";
        cin >> choice;

        switch (choice) {
        case 1:
            cout << "Enter word: ";
            cin >> word;
            editor.typeWord(word);
            break;
        case 2:
            editor.undo();
            break;
        case 3:
            editor.showWordCount();
            break;
        case 4:
            editor.showLastWord();
            break;
        case 0:
            cout << "Exiting editor." << endl;
            break;
        default:
            cout << "Invalid choice." << endl;
        }
    } while (choice != 0);

    return 0;
}