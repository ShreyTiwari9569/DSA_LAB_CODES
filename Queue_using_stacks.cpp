#include <iostream>
using namespace std;

#define SIZE 100

int s1[SIZE], s2[SIZE];
int n1 = 0;   
int n2 = 0;   

int push1(int value) {
    if(n1 == SIZE) return 0;
    s1[n1] = value;
    n1++;
    return 1;
}

int push2(int value) {
    if(n2 == SIZE) return 0;
    s2[n2] = value;
    n2++;
    return 1;
}

int pop1() {
    if(n1 == 0) return -1;
    n1--;
    return s1[n1];
}

int pop2() {
    if(n2 == 0) return -1;
    n2--;
    return s2[n2];
}

int enqueue(int value) {
    return push1(value);
}

int dequeue() {
    if(n1 == 0 && n2 == 0) return -1;

    if(n2 == 0) {
        while(n1 > 0) {
            push2(pop1());
        }
    }

    return pop2();
}

int peek() {
    if(n1 == 0 && n2 == 0) return -1;

    if(n2 == 0) {
        while(n1 > 0) {
            push2(pop1());
        }
    }

    return s2[n2 - 1];
}

int display() {
    
    if(n2 == 0) {
        while(n1 > 0) {
            push2(pop1());
        }
    }
    return n2;    
}

int main() {

    enqueue(10);
    enqueue(20);
    enqueue(30);

    cout << "Queue: ";
    int count = display();
    for(int i = n2 - 1; i >= 0; i--) {
        cout << s2[i] << " ";
    }
    cout << endl;

    cout << "Front: " << peek() << endl;

    cout << "Dequeued: " << dequeue() << endl;

    cout << "Queue after dequeue: ";
    count = display();
    for(int i = n2 - 1; i >= 0; i--) {
        cout << s2[i] << " ";
    }

    return 0;
}
