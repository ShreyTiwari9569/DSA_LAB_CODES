#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* next;
};

Node* head = NULL;

void insertStart(int value) {
    Node* newNode = new Node;
    newNode->data = value;
    newNode->next = head;
    head = newNode;
}

void insertEnd(int value) {
    Node* newNode = new Node;
    newNode->data = value;
    newNode->next = NULL;

    if(head == NULL) {
        head = newNode;
        return;
    }

    Node* temp = head;
    while(temp->next != NULL) {
        temp = temp->next;
    }
    temp->next = newNode;
}

void insertPos(int value, int pos) {
    if(pos == 0) {
        insertStart(value);
        return;
    }

    Node* newNode = new Node;
    newNode->data = value;

    Node* temp = head;
    for(int i = 0; i < pos - 1; i++) {
        if(temp == NULL) {
            return;     
        }
        temp = temp->next;
    }

    newNode->next = temp->next;
    temp->next = newNode;
}

void Traverse() {
    Node* temp = head;
    while(temp != NULL) {
        cout << temp->data << " ";
        temp = temp->next;
    }
    cout << endl;
}

int main() {

    insertStart(30);
    insertEnd(50);
    insertPos(40, 1);   

    cout << "Linked List: ";
    Traverse();

    return 0;
}
