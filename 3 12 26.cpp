#include <iostream>
#include <string>

void findSubstringIndex(const std::string& str, const std::string& subStr) {
    size_t index = str.find(subStr);
    if (index != std::string::npos) {
        std::cout << "Индекс начала первого вхождения: " << index << std::endl;
    } else {
        std::cout << "Подстрока не найдена в строке." << std::endl;
    }
}

int main() {
    findSubstringIndex("Привет, мир!", "мир");
    findSubstringIndex("Привет, мир!", "пока");
    return 0;
}
