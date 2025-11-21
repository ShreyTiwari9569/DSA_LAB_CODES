#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* next;
};

Node* top = NULL;

void push(int value) {
    Node* newNode = new Node;
    newNode->data = value;
    newNode->next = top;
    top = newNode;
}


int pop() {
    if(top == NULL) {
        return -1;    
    }
    Node* temp = top;
    int value = temp->data;
    top = top->next;
    delete temp;
    return value;
}


int peek() {
    if(top == NULL) {
        return -1;    
    }
    return top->data;
}

void display() {
    Node* temp = top;
    while(temp != NULL) {
        cout << temp->data << " ";
        temp = temp->next;
    }
    cout << endl;
}

int main() {
    push(10);
    push(20);
    push(30);

    cout << "Stack: ";
    display();

    cout << "Top element: " << peek() << endl;

    cout << "Popped: " << pop() << endl;

    cout << "Stack after pop: ";
    display();

    return 0;
}
