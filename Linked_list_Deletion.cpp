#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* next;
};

Node* head = NULL;

void deleteStart() {
    if(head == NULL) return;

    Node* temp = head;
    head = head->next;
    delete temp;
}

void deleteEnd() {
    if(head == NULL) return;          

    if(head->next == NULL) {         
        delete head;
        head = NULL;
        return;
    }

    Node* temp = head;
    while(temp->next->next != NULL) {
        temp = temp->next;
    }

    Node* last = temp->next;
    temp->next = NULL;
    delete last;
}

void deletePos(int pos) {
    if(head == NULL) return;

    if(pos == 0) {
        deleteStart();
        return;
    }

    Node* temp = head;

    for(int i = 0; i < pos - 1; i++) {
        if(temp == NULL || temp->next == NULL) {
            return;     
        }
        temp = temp->next;
    }

    Node* delNode = temp->next;
    if(delNode == NULL) return;

    temp->next = delNode->next;
    delete delNode;
}

void display() {
    Node* temp = head;
    while(temp != NULL) {
        cout << temp->data << " ";
        temp = temp->next;
    }
    cout << endl;
}

int main() {

    Node* n1 = new Node{10, NULL};
    Node* n2 = new Node{20, NULL};
    Node* n3 = new Node{30, NULL};
    Node* n4 = new Node{40, NULL};

    head = n1;
    n1->next = n2;
    n2->next = n3;
    n3->next = n4;

    cout << "Original List: ";
    display();

    deleteStart();
    cout << "After delete at start: ";
    display();

    deleteEnd();
    cout << "After delete at end: ";
    display();

    deletePos(1);
    cout << "After delete at position 1: ";
    display();

    return 0;
}
