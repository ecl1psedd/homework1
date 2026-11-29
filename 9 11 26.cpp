#include <iostream>

void countCharacters(const char str[], int& letters, int& digits, int& spaces, int& others) {
    letters = 0;
    digits = 0;
    spaces = 0;
    others = 0;

    for (int i = 0; str[i] != '\0'; ++i) {
        char c = str[i];
        
        if ((c >= 'A' && c <= 'Z') || (c >= 'a' && c <= 'z')) {
            letters++;
        }
        else if (c >= '0' && c <= '9') {
            digits++;
        }
        else if (c == ' ') {
            spaces++;
        }
        else {
            others++;
        }
    }
}

int main() {
    const char text[] = "Hello 123!";
    int l, d, s, o;
    
    countCharacters(text, l, d, s, o);
    
    std::cout << "Букв: " << l << "; Цифр: " << d 
              << "; Пробелов: " << s << "; Других: " << o << "\n";
              
    return 0;
}
