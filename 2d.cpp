#include <iostream>
using namespace std;

const int ROW = 3;
const int COL = 4;

void printRowMax(const int a[][COL], int rows) {
    for (int i = 0; i < rows; i++) {
        int hi = a[i][0];
        for (int j = 1; j < COL; j++) {
            if (a[i][j] > hi) {
                hi = a[i][j];
            }
        }
        cout << "Highest in Row " << (i + 1) << " : " << hi << '\n';
    }
}

void printColMin(const int a[][COL], int rows) {
    for (int j = 0; j < COL; j++) {
        int lo = a[0][j];
        for (int i = 1; i < rows; i++) {
            if (a[i][j] < lo) {
                lo = a[i][j];
            }
        }
        cout << "Lowest in Column " << (j + 1) << " : " << lo << '\n';
    }
}

int main() {
    int a[ROW][COL] = {
        {14, 22, 9, 31},
        {27, 11, 19, 8},
        {5, 35, 16, 20}
    };

    printRowMax(a, ROW);
    printColMin(a, ROW);

    return 0;
}