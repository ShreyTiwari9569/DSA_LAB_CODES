#include <iostream>
using namespace std;

int main() {
    int BA, w, m, n, i, j;

    cout << "Enter base address: ";
    cin >> BA;

    cout << "Enter size of each element (in bytes): ";
    cin >> w;

    cout << "Enter number of rows (m): ";
    cin >> m;

    cout << "Enter number of columns (n): ";
    cin >> n;

    cout << "Enter index i (row number): ";
    cin >> i;

    cout << "Enter index j (column number): ";
    cin >> j;

    int rowMajor = BA + w * (i * n + j);
    int colMajor = BA + w * (j * m + i);

    cout << "Address in Row-Major: " << rowMajor << endl;
    cout << "Address in Column-Major: " << colMajor << endl;

    return 0;
}
