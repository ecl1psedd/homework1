#include <iostream>

const int MAX_SIZE = 100;

void solveLocalMaxima() {
    int n;
    std::cin >> n;
    int a[MAX_SIZE];
    for (int i = 0; i < n; ++i) {
        std::cin >> a[i];
    }

    for (int i = 1; i < n - 1; ++i) {
        if (a[i] > a[i - 1] && a[i] > a[i + 1]) {
            std::cout << a[i] << " ";
        }
    }
    std::cout << "\n";
}

void solveAlternatingSigns() {
    int n;
    std::cin >> n;
    int a[MAX_SIZE];
    for (int i = 0; i < n; ++i) {
        std::cin >> a[i];
    }

    bool isAlternating = true;
    for (int i = 1; i < n; ++i) {
        if (a[i - 1] * a[i] >= 0) {
            isAlternating = false;
            break;
        }
    }

    if (isAlternating) {
        std::cout << "YES\n";
    } else {
        std::cout << "NO\n";
    }
}

void solveLongestIncreasingSeries() {
    int n;
    std::cin >> n;
    int a[MAX_SIZE];
    for (int i = 0; i < n; ++i) {
        std::cin >> a[i];
    }

    if (n == 0) {
        std::cout << "0\n";
        return;
    }

    int maxLen = 1;
    int currentLen = 1;

    for (int i = 1; i < n; ++i) {
        if (a[i] > a[i - 1]) {
            currentLen++;
        } else {
            currentLen = 1;
        }
        
        if (currentLen > maxLen) {
            maxLen = currentLen;
        }
    }

    std::cout << maxLen << "\n";
}

int main() {
    solveLocalMaxima();
    solveAlternatingSigns();
    solveLongestIncreasingSeries();
    return 0;
}
