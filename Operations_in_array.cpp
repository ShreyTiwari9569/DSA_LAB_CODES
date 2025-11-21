#include<iostream>
using namespace std;

struct Array{
    int arr[10];
    int size;
    int capacity=10;
};

void traversal(Array &s){
    for(int i=0;i<s.size;i++){
        cout<<s.arr[i]<<" ";
    }
}


void inserts(Array &s,int value){
    if(s.size>=s.capacity){
        return;
    }

    for(int i=s.size;i>0;i--){
        s.arr[i]=s.arr[i-1];
    }
    s.arr[0]=value;
    s.size++;
}

void insertp(Array &s,int value,int pos){
    if(s.size==s.capacity){
        return;
    }
    if(pos<0 || pos>s.size){
        return;
    }
    for(int i=s.size;i>pos;i--){
        s.arr[i]=s.arr[i-1];
    }
    s.arr[pos]=value;
    s.size++;
}

void inserte(Array &s,int value){
    if(s.size>=s.capacity){
        return;
    }
    s.arr[s.size]=value;
    s.size++;
}

void deleteS(Array &a) {
    if(a.size == 0) {
        cout << "Array is empty\n";
        return;
    }
    for(int i = 0; i < a.size - 1; i++) {
        a.arr[i] = a.arr[i + 1];
    }
    a.size--;
}

void deleteE(Array &a) {
    if(a.size == 0) {
        cout << "Array is empty\n";
        return;
    }
    a.size--;
}

void deleteP(Array &a, int index) {
    if(a.size == 0) {
        cout << "Array is empty\n";
        return;
    }
    if(index < 0 || index >= a.size) {
        cout << "Invalid index\n";
        return;
    }
    for(int i = index; i < a.size - 1; i++) {
        a.arr[i] = a.arr[i + 1];
    }
    a.size--;
}

int main() {
    Array a;
    a.size = 0;

    inserts(a, 10);          
    inserte(a, 20);          
    insertp(a, 15, 1);       

    cout << "Array after insertions: ";
    traversal(a);
    cout << endl;

    deleteS(a);
    deleteE(a);
    deleteP(a, 0);

    cout << "Array after deletions: ";
    traversal(a);

    return 0;
}
