#include <iostream>
#include <fstream>
#include <cstdlib>
#include <ctime>
#include <clocale>

const int ROWS1 = 5;
const int COLS1 = 6;

void task1();
void task2();

int main() {
    std::setlocale(LC_ALL, "Russian");
    int choice;

    do {
        std::cout << "\nглавное меню\n";
        std::cout << "1 - Задача 1 (статическая матрица 5x6)\n";
        std::cout << "2 - Задача 2 (динамическая матрица)\n";
        std::cout << "3 - Выход\n";
        std::cout << "> ";
        std::cin >> choice;

        if (choice == 1) {
            task1();
        }
        else if (choice == 2) {
            task2();
        }
        else if (choice == 3) {
            std::cout << "Выход из программы.\n";
        }
        else {
            std::cout << "Неверный выбор. Попробуйте снова.\n";
        }
    } while (choice != 3);

    return 0;
}

void inputStatic(int a[ROWS1][COLS1]) {
    int choice;
    std::cout << "\nСпособ заполнения:\n1 - с клавиатуры\n2 - из файла\n3 - случайными числами\n> ";
    std::cin >> choice;

    int* base = &a[0][0];

    if (choice == 1) {
        std::cout << "Введите " << ROWS1 * COLS1 << " элементов:\n";
        for (int k = 0; k < ROWS1 * COLS1; ++k) {
            std::cin >> *(base + k);
        }
    }
    else if (choice == 2) {
        char fname[256];
        std::cout << "Имя файла: "; std::cin >> fname;
        std::ifstream f(fname);
        if (!f) {
            std::cout << "Ошибка открытия файла\n";
            return;
        }
        for (int k = 0; k < ROWS1 * COLS1; ++k) {
            f >> *(base + k);
        }
    }
    else {
        int lo, hi;
        std::cout << "Левая и правая границы: "; std::cin >> lo >> hi;
        std::srand((unsigned)std::time(nullptr));
        for (int k = 0; k < ROWS1 * COLS1; ++k) {
            *(base + k) = lo + std::rand() % (hi - lo + 1);
        }
    }
}

void printStatic(int a[ROWS1][COLS1]) {
    int* base = &a[0][0];
    for (int i = 0; i < ROWS1; ++i) {
        for (int j = 0; j < COLS1; ++j) {
            std::cout << *(base + i * COLS1 + j) << '\t';
        }
        std::cout << '\n';
    }
}

void task1() {
    int a[ROWS1][COLS1];
    inputStatic(a);

    std::cout << "\nИсходная матрица:\n";
    printStatic(a);

    int* base = &a[0][0];
    int bestCol = 0;
    int bestCnt = -1;

    for (int j = 0; j < COLS1; ++j) {
        int cnt = 0;
        for (int i = 0; i < ROWS1; ++i) {
            if (*(base + i * COLS1 + j) == 0) {
                cnt++;
            }
        }
        if (cnt > bestCnt) {
            bestCnt = cnt;
            bestCol = j;
        }
    }

    std::cout << "\nСтолбец с наибольшим количеством нулей: " << bestCol << " (индексация с 0)\n";
    std::cout << "Количество нулей: " << bestCnt << '\n';
}

int** inputDynamic(int& rows, int& cols) {
    int choice;
    std::cout << "\nСпособ заполнения:\n1 - с клавиатуры\n2 - из файла\n3 - случайными числами\n> ";
    std::cin >> choice;

    char fname[256];

    if (choice == 1) {
        std::cout << "Число строк и столбцов: "; std::cin >> rows >> cols;
    }
    else if (choice == 2) {
        std::cout << "Имя файла: "; std::cin >> fname;
        std::ifstream f(fname);
        if (!f) {
            std::cout << "Ошибка открытия файла\n";
            std::exit(1);
        }
        f >> rows >> cols;
    }
    else {
        std::cout << "Число строк и столбцов: "; std::cin >> rows >> cols;
    }

    int** m = new int* [rows];
    for (int i = 0; i < rows; ++i) {
        m[i] = new int[cols];
    }

    if (choice == 1) {
        std::cout << "Введите элементы:\n";
        for (int i = 0; i < rows; ++i) {
            for (int j = 0; j < cols; ++j) {
                std::cin >> m[i][j];
            }
        }
    }
    else if (choice == 2) {
        std::ifstream f(fname);
        for (int i = 0; i < rows; ++i) {
            for (int j = 0; j < cols; ++j) {
                f >> m[i][j];
            }
        }
    }
    else {
        int lo, hi;
        std::cout << "Левая и правая границы: "; std::cin >> lo >> hi;
        std::srand((unsigned)std::time(nullptr));
        for (int i = 0; i < rows; ++i) {
            for (int j = 0; j < cols; ++j) {
                m[i][j] = lo + std::rand() % (hi - lo + 1);
            }
        }
    }
    return m;
}

void printDynamic(int** m, int rows, int cols) {
    for (int i = 0; i < rows; ++i) {
        for (int j = 0; j < cols; ++j) {
            std::cout << m[i][j] << '\t';
        }
        std::cout << '\n';
    }
}

void freeDynamic(int** m, int rows) {
    for (int i = 0; i < rows; ++i) {
        delete[] m[i];
    }
    delete[] m;
}

void task2() {
    int rows, cols;
    int** m = inputDynamic(rows, cols);

    std::cout << "\nИсходная матрица:\n";
    printDynamic(m, rows, cols);

    int** tmp = new int* [rows];
    int k = 0;

    for (int i = 0; i < rows; ++i) {
        if (m[i][0] > 0) tmp[k++] = m[i];
    }
    for (int i = 0; i < rows; ++i) {
        if (m[i][0] == 0) tmp[k++] = m[i];
    }
    for (int i = 0; i < rows; ++i) {
        if (m[i][0] < 0) tmp[k++] = m[i];
    }

    for (int i = 0; i < rows; ++i) {
        m[i] = tmp[i];
    }
    delete[] tmp;

    std::cout << "\nРезультат:\n";
    printDynamic(m, rows, cols);

    freeDynamic(m, rows);
}