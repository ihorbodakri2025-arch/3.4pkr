#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* next;
};

// 🔹 створення вузла
Node* createNode(int value) {
    Node* newNode = new Node;
    newNode->data = value;
    newNode->next = nullptr;
    return newNode;
}

// 🔹 додавання в кільцевий список
void append(Node*& head, int value) {
    Node* newNode = createNode(value);

    if (!head) {
        head = newNode;
        newNode->next = head; // замикання
        return;
    }

    Node* temp = head;
    while (temp->next != head) {
        temp = temp->next;
    }

    temp->next = newNode;
    newNode->next = head;
}

// 🔹 вивід списку
void printList(Node* head) {
    if (!head) {
        cout << "List is empty\n";
        return;
    }

    Node* temp = head;
    do {
        cout << temp->data << " ";
        temp = temp->next;
    } while (temp != head);

    cout << endl;
}

// 🔹 перевірка на неспадання
bool isNonDecreasing(Node* head) {
    if (!head || head->next == head) {
        return true; // 0 або 1 елемент
    }

    Node* temp = head;

    do {
        if (temp->data > temp->next->data) {
            return false;
        }
        temp = temp->next;
    } while (temp != head);

    return true;
}

// 🔹 головна
int main() {
    Node* head = nullptr;

    int n, value;
    cout << "Enter number of elements: ";
    cin >> n;

    cout << "Enter elements:\n";
    for (int i = 0; i < n; i++) {
        cin >> value;
        append(head, value);
    }

    cout << "List: ";
    printList(head);

    if (isNonDecreasing(head)) {
        cout << "List is NON-DECREASING\n";
    }
    else {
        cout << "List is NOT non-decreasing\n";
    }

    return 0;
}