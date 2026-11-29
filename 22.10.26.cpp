#include <iostream>

const int MAX = 100;

void solveMinColumns() {
    int rows, cols;
    std::cin >> rows >> cols;
    int a[MAX][MAX];
    for (int i = 0; i < rows; ++i) {
        for (int j = 0; j < cols; ++j) {
            std::cin >> a[i][j];
        }
    }

    for (int j = 0; j < cols; ++j) {
        int mn = a[0][j];
        for (int i = 1; i < rows; ++i) {
            if (a[i][j] < mn) mn = a[i][j];
        }
        std::cout << mn << " ";
    }
    std::cout << "\n";
}

void solveTranspose() {
    int rows, cols;
    std::cin >> rows >> cols;
    int a[MAX][MAX];
    for (int i = 0; i < rows; ++i) {
        for (int j = 0; j < cols; ++j) {
            std::cin >> a[i][j];
        }
    }

    for (int j = 0; j < cols; ++j) {
        for (int i = 0; i < rows; ++i) {
            std::cout << a[i][j] << " ";
        }
    }
    std::cout << "\n";
}

void solveSymmetry() {
    int n;
    std::cin >> n;
    int a[MAX][MAX];
    for (int i = 0; i < n; ++i) {
        for (int j = 0; j < n; ++j) {
            std::cin >> a[i][j];
        }
    }

    bool sym = true;
    for (int i = 0; i < n && sym; ++i) {
        for (int j = i + 1; j < n; ++j) {
            if (a[i][j] != a[j][i]) {
                sym = false;
                break;
            }
        }
    }
    std::cout << (sym ? "yes" : "no") << "\n";
}

int main() {
    solveMinColumns();
    solveTranspose();
    solveSymmetry();
    return 0;
}
