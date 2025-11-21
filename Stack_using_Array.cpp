#include <iostream>
using namespace std;

#define SIZE 100

int s[SIZE];
int n_elements = 0;

int push(int value) {
    if(n_elements == SIZE) {
        return -1;   
    }
    s[n_elements] = value;
    n_elements++;
    return 0;       
}

int pop() {
    if(n_elements == 0) {
        return -1;  
    }
    n_elements--;
    return s[n_elements];   
}

int peek() {
    if(n_elements == 0) {
        return -1;
    }
    return s[n_elements - 1];
}

int display() {
    return n_elements;   
}

int main() {

    push(10);
    push(20);
    push(30);

    cout << "Stack elements: ";
    int count = display();
    for(int i = 0; i < count; i++) {
        cout << s[i] << " ";
    }
    cout << endl;

    cout << "Top element: " << peek() << endl;

    int p = pop();
    cout << "Popped: " << p << endl;

    cout << "Stack after pop: ";
    count = display();
    for(int i = 0; i < count; i++) {
        cout << s[i] << " ";
    }

    return 0;
}
