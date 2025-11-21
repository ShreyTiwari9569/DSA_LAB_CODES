#include <iostream>
using namespace std;

#define SIZE 100
#define V 5    

struct Queue {
    int data;
};

Queue q[SIZE];
int front = -1, rear = -1;

bool isEmpty() {
    return front == -1 && rear == -1;
}

bool isFull() {
    return rear == SIZE - 1;
}

void enqueue(int value) {
    if (isFull()) return;

    if (isEmpty()) {
        front = rear = 0;
    } else {
        rear++;
    }
    q[rear].data = value;
}

int dequeue() {
    if (isEmpty()) return -1;

    int x = q[front].data;

    if (front == rear) {
        front = rear = -1;
    } else {
        front++;
    }
    return x;
}

void BFS(int graph[V][V], int start) {
    int visited[V] = {0};

    enqueue(start);
    visited[start] = 1;

    while (!isEmpty()) {
        int u = dequeue();
        cout << u << " ";

        for (int v = 0; v < V; v++) {
            if (graph[u][v] == 1 && visited[v] == 0) {
                enqueue(v);
                visited[v] = 1;
            }
        }
    }
}

int main() {
    int graph[V][V] = {
        {0,1,1,0,0},
        {1,0,0,1,1},
        {1,0,0,0,0},
        {0,1,0,0,0},
        {0,1,0,0,0}
    };

    cout << "BFS: ";
    BFS(graph, 0);

    return 0;
}
