#include <iostream>

int countPositive(int* arr, int n) {
    int count = 0;
    for (int i = 0; i < n; ++i) {
        if (*(arr + i) > 0) {
            ++count;
        }
    }
    return count;
}

int* createPositiveArray(int* arr, int n, int posCount) {
    if (posCount == 0) return nullptr;
    int* newArr = new int[posCount];
    int k = 0;
    for (int i = 0; i < n; ++i) {
        if (*(arr + i) > 0) {
            *(newArr + k) = *(arr + i);
            ++k;
        }
    }
    return newArr;
}

void printArray(int* arr, int size) {
    for (int i = 0; i < size; ++i) {
        std::cout << *(arr + i) << " ";
    }
    std::cout << "\n";
}

int main() {
    int n;
    std::cin >> n;
    
    if (n <= 0) return 0;

    int* a = new int[n];
    for (int i = 0; i < n; ++i) {
        std::cin >> *(a + i);
    }

    int count = countPositive(a, n);
    std::cout << count << "\n";
    
    int* b = createPositiveArray(a, n, count);
    
    if (b != nullptr) {
        printArray(b, count);
        delete[] b;
    }
    
    delete[] a;
    return 0;
}
