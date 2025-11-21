#include <iostream>
using namespace std;

#define SIZE 100

int q[SIZE];
int front = 0;
int rear = -1;

bool isEmpty() {
    return front > rear;
}

bool isFull() {
    return rear == SIZE - 1;
}

int enqueue(int value) {
    if(isFull()) {
        return 0;  
    }

    rear++;
    q[rear] = value;
    return 1;       
}

int dequeue() {
    if(isEmpty()) {
        return -1;  
    }

    int val = q[front];
    front++;
    return val;
}

int peek() {
    if(isEmpty()) {
        return -1;
    }
    return q[front];
}

int display() {
    if(isEmpty()) {
        return 0;
    }
    return rear - front + 1;   
}

int main() {

    enqueue(10);
    enqueue(20);
    enqueue(30);

    cout << "Queue: ";
    int count = display();
    for(int i = front; i <= rear; i++) {
        cout << q[i] << " ";
    }
    cout << endl;

    cout << "Front element: " << peek() << endl;

    cout << "Dequeued: " << dequeue() << endl;

    cout << "Queue after dequeue: ";
    count = display();
    for(int i = front; i <= rear; i++) {
        cout << q[i] << " ";
    }

    return 0;
}
