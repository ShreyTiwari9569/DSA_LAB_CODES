#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* next;
};

Node* front = NULL;
Node* rear = NULL;

bool isEmpty() {
    return front == NULL;
}

void enqueue(int value) {
    Node* newNode = new Node;
    newNode->data = value;
    newNode->next = NULL;

    if(isEmpty()) {
        front = rear = newNode;
    } else {
        rear->next = newNode;
        rear = newNode;
    }
}

int dequeue() {
    if(isEmpty()) {
        return -1;   
    }

    Node* temp = front;
    int value = temp->data;

    front = front->next;

    if(front == NULL) {  
        rear = NULL;
    }

    delete temp;
    return value;
}

int peek() {
    if(isEmpty()) {
        return -1;
    }
    return front->data;
}

void display() {
    Node* temp = front;
    while(temp != NULL) {
        cout << temp->data << " ";
        temp = temp->next;
    }
    cout << endl;
}

int main() {

    enqueue(10);
    enqueue(20);
    enqueue(30);

    cout << "Queue: ";
    display();

    cout << "Front element: " << peek() << endl;

    cout << "Dequeued: " << dequeue() << endl;

    cout << "Queue after dequeue: ";
    display();

    return 0;
}
