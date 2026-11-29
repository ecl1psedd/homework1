#include <iostream>

void triangleType() {
    int a, b, c;
    std::cin >> a >> b >> c;

    if (a <= 0 || b <= 0 || c <= 0 || (a + b <= c) || (a + c <= b) || (b + c <= a)) {
        std::cout << "Не существует\n";
    }
    else {
        if (a == b && b == c) {
            std::cout << "Равносторонний\n";
        }
        else if (a == b || a == c || b == c) {
            std::cout << "Равнобедренный\n";
        }
        else {
            std::cout << "Разносторонний\n";
        }
    }
}

void analyzeDigits() {
    int n;
    std::cin >> n;

    int sum = 0;
    int evenCount = 0;

    while (n > 0) {
        int digit = n % 10;
        sum += digit;
        if (digit % 2 == 0) {
            evenCount++;
        }
        n = n / 10;
    }

    std::cout << "сумма " << sum << ", чётных цифр " << evenCount << "\n";
}

void swapValues(int* a, int* b) {
    if (a == nullptr || b == nullptr) {
        return;
    }
    int temp = *a;
    *a = *b;
    *b = temp;
}

void swapTask() {
    int x, y;
    std::cin >> x >> y;
    swapValues(&x, &y);
    std::cout << x << " " << y << "\n";
}

void arrayExtremesAndShift() {
    int n;
    std::cin >> n;

    int arr[100];
    for (int i = 0; i < n; i++) {
        std::cin >> arr[i];
    }

    int minVal = arr[0], minIdx = 0;
    int maxVal = arr[0], maxIdx = 0;

    for (int i = 1; i < n; i++) {
        if (arr[i] < minVal) {
            minVal = arr[i];
            minIdx = i;
        }
        if (arr[i] > maxVal) {
            maxVal = arr[i];
            maxIdx = i;
        }
    }

    std::cout << "min = " << minVal << " (индекс " << minIdx << "), ";
    std::cout << "max = " << maxVal << " (индекс " << maxIdx << ")\n";

    int last = arr[n - 1];
    for (int i = n - 1; i > 0; i--) {
        arr[i] = arr[i - 1];
    }
    arr[0] = last;

    for (int i = 0; i < n; i++) {
        std::cout << arr[i] << " ";
    }
    std::cout << "\n";
}

void matrixDiagonal() {
    int n;
    std::cin >> n;

    int matrix[10][10];
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            std::cin >> matrix[i][j];
        }
    }

    int sum = 0;
    int negCount = 0;

    for (int i = 0; i < n; i++) {
        sum += matrix[i][i];
        if (matrix[i][i] < 0) {
            negCount++;
        }
    }

    std::cout << "сумма " << sum << ", отрицательных " << negCount << "\n";
}

void rowInfo(const int* row, int m, int* sum, int* evenCount) {
    *sum = 0;
    *evenCount = 0;
    for (int j = 0; j < m; j++) {
        *sum += row[j];
        if (row[j] % 2 == 0) {
            (*evenCount)++;
        }
    }
}

void bestRow() {
    int n, m;
    std::cin >> n >> m;

    int matrix[10][10];
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            std::cin >> matrix[i][j];
        }
    }

    int bestRowIndex = 0;
    int maxSum = -999999;

    for (int i = 0; i < n; i++) {
        int currentSum = 0;
        for (int j = 0; j < m; j++) {
            currentSum += matrix[i][j];
        }
        if (currentSum > maxSum) {
            maxSum = currentSum;
            bestRowIndex = i;
        }
    }

    int sum, evenCount;
    rowInfo(matrix[bestRowIndex], m, &sum, &evenCount);

    bool hasNegative = false;
    for (int j = 0; j < m; j++) {
        if (matrix[bestRowIndex][j] < 0) {
            hasNegative = true;
        }
    }

    std::cout << "выбрана строка " << bestRowIndex << " (индексация с нуля),\n";
    std::cout << "сумма " << sum << ", чётных " << evenCount << ", ";
    if (hasNegative) {
        std::cout << "отрицательные есть.\n";
    }
    else {
        std::cout << "отрицательных нет.\n";
    }
}

int main() {
    triangleType();
    analyzeDigits();
    swapTask();
    arrayExtremesAndShift();
    matrixDiagonal();
    bestRow();
    return 0;
}
