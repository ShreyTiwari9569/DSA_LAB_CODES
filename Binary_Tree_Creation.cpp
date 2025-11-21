#include <iostream>
using namespace std;

#define MAX 100

struct BinaryTree {
    int tree[MAX];
    int n;     
};

void createTree(BinaryTree &bt, int arr[], int size) {
    bt.n = size;
    for(int i = 0; i < size; i++) {
        bt.tree[i] = arr[i];
    }
}


void display(BinaryTree &bt) {
    for(int i = 0; i < bt.n; i++) {
        cout << bt.tree[i] << " ";
    }
    cout << endl;
}

int main() {
    BinaryTree bt;

    int arr[] = {10, 20, 30, 40, 50};
    int size = 5;

    createTree(bt, arr, size);

    cout << "Binary Tree (Array Representation): ";
    display(bt);

    return 0;
}
