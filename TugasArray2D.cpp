#include <iostream>
using namespace std;

const int MAX = 50;

void printMatrix(int matrix[MAX][MAX], int n) {
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            cout << matrix[i][j] << " ";
        }
        cout << endl;
    }
    cout << endl;
}

void putarMatrix(int matrix[MAX][MAX], int n) {
    // Transpose
    for (int i = 0; i < n; i++) {
        for (int j = i + 1; j < n; j++) {
            int sm = matrix[i][j];
            matrix[i][j] = matrix[j][i];
            matrix[j][i] = sm;
        }
    }
    
    // Reverse setiap baris
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n / 2; j++) {
            int sm = matrix[i][j];
            matrix[i][j] = matrix[i][n - 1 - j];
            matrix[i][n - 1 - j] = sm;
        }
    }
}

int main() {
    int n;
    char x; // Untuk menampung karakter 'X'
    
    cout << "Masukkan ukuran matrix (n x n): ";
    cin >> n >> x >> n;  // Membaca format "3 X 3"
    
    int matrix[MAX][MAX];
    
    cout << "Masukkan elemen matrix:" << endl;
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            cout << "matrix[" << i << "][" << j << "]: ";
            cin >> matrix[i][j];
        }
    }
    
    cout << "\nMatrix awal:" << endl;
    printMatrix(matrix, n);
    
    putarMatrix(matrix, n);
    
    cout << "Matrix setelah diputar 90 derajat searah jarum jam:" << endl;
    printMatrix(matrix, n);
    
    return 0;
}