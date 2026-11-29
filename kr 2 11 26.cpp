#include <iostream>

size_t my_strlen(const char* str) {
    size_t len = 0;
    while (str[len] != '\0') {
        len++;
    }
    return len;
}

size_t find(const char* str, char c) {
    size_t i = 0;
    while (str[i] != '\0') {
        if (str[i] == c) {
            return i;
        }
        i++;
    }
    return (size_t)-1;
}

void remove_char(char* str) {
    char target = 'a'; 
    int j = 0;
    for (int i = 0; str[i] != '\0'; i++) {
        if (str[i] != target) {
            str[j] = str[i];
            j++;
        }
    }
    str[j] = '\0';
}

bool is_palindrome(const char* str) {
    size_t len = my_strlen(str);
    if (len == 0) return true;

    size_t left = 0;
    size_t right = len - 1;

    while (left < right) {
        if (str[left] != str[right]) {
            return false;
        }
        left++;
        right--;
    }
    return true;
}

void count_vowels_consonants(const char* str, int& vowels, int& consonants) {
    vowels = 0;
    consonants = 0;

    for (int i = 0; str[i] != '\0'; i++) {
        char c = str[i];
        
        if (c == 'a' || c == 'e' || c == 'i' || c == 'o' || c == 'u') {
            vowels++;
        }
        else if (c >= 'a' && c <= 'z') {
            consonants++;
        }
    }
}
