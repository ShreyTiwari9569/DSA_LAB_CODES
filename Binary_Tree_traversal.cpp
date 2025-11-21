#include <iostream>
using namespace std;

#define MAX 100

int tree[MAX];
int n; 

void preorder(int index) {
    if(index >= n) return;

    cout << tree[index] << " ";
    preorder(2 * index + 1);
    preorder(2 * index + 2);
}

void inorder(int index) {
    if(index >= n) return;

    inorder(2 * index + 1);
    cout << tree[index] << " ";
    inorder(2 * index + 2);
}

void postorder(int index) {
    if(index >= n) return;

    postorder(2 * index + 1);
    postorder(2 * index + 2);
    cout << tree[index] << " ";
}

void levelOrder() {
    for(int i = 0; i < n; i++) {
        cout << tree[i] << " ";
    }
}

int main() {

    int arr[] = {10, 20, 30, 40, 50};
    n = 5;

    for(int i = 0; i < n; i++) {
        tree[i] = arr[i];
    }

    cout << "Preorder: ";
    preorder(0);
    cout << endl;

    cout << "Inorder: ";
    inorder(0);
    cout << endl;

    cout << "Postorder: ";
    postorder(0);
    cout << endl;

    cout << "Level Order: ";
    levelOrder();
    cout << endl;

    return 0;
}
