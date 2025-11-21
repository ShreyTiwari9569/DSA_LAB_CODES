#include <iostream>
using namespace std;

#define MAX 100

int heapArr[MAX];
int n;   

void heapify(int i) {
    int largest = i;
    int left = 2*i + 1;
    int right = 2*i + 2;

    if(left < n && heapArr[left] > heapArr[largest]) {
        largest = left;
    }

    if(right < n && heapArr[right] > heapArr[largest]) {
        largest = right;
    }

    if(largest != i) {
        int temp = heapArr[i];
        heapArr[i] = heapArr[largest];
        heapArr[largest] = temp;

        heapify(largest);
    }
}

void buildMaxHeap() {
    for(int i = n/2 - 1; i >= 0; i--) {
        heapify(i);
    }
}

void display() {
    for(int i = 0; i < n; i++) {
        cout << heapArr[i] << " ";
    }
    cout << endl;
}

int main() {

    int arr[] = {10,30,40,50,20};
    n = 5;

    for(int i = 0; i < n; i++) {
        heapArr[i] = arr[i];
    }

    cout << "Array before building heap: ";
    display();

    buildMaxHeap();

    cout << "Max Heap: ";
    display();

    return 0;
}
