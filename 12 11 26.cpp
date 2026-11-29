#include <iostream>
#include <string>
#include <sstream>

// 1
std::string remove_spaces(const std::string& s, const char target) {
    std::string result = "";
    for (char c : s) {
        if (c != target) {
            result += c;
        }
    }
    return result;
}

// 2
int count_words(const std::string& s) {
    std::stringstream ss(s);
    std::string word;
    int count = 0;
    while (ss >> word) {
        count++;
    }
    return count;
}

// 3
std::string reverse_words(const std::string& s) {
    std::stringstream ss(s);
    std::string word;
    std::string result = "";
    
    while (ss >> word) {
        std::string reversed_word = "";
        for (int i = word.length() - 1; i >= 0; i--) {
            reversed_word += word[i];
        }
        result += reversed_word + " ";
    }
    
    if (!result.empty()) {
        result.pop_back();
    }
    
    return result;
}

int main() {
    std::string text1 = "Hello World!";
    std::cout << remove_spaces(text1, 'o') << "\n";

    std::string text2 = "  Hello   world  test  ";
    std::cout << count_words(text2) << "\n";

    std::string text3 = "hello world test";
    std::cout << reverse_words(text3) << "\n";

    return 0;
}
