#include <iostream>

const int MAX_LENGTH = 256;

void inputString(char text[]) {
    std::cout << "Vvedite stroku: ";
    std::cin.getline(text, MAX_LENGTH);
}

int countLength(const char text[]) {
    int length = 0;

    while (text[length] != '\0') {
        length++;
    }

    return length;
}

void reverseString(char text[]) {
    int left = 0;
    int right = countLength(text) - 1;

    // меняем символы местами с концов к центру
    while (left < right) {
        char temp = text[left];
        text[left] = text[right];
        text[right] = temp;

        left++;
        right--;
    }
}

void printString(const char text[]) {
    std::cout << "Perevernutaya stroka: " << text << '\n';
}

int main() {
    char text[MAX_LENGTH];

    inputString(text);
    reverseString(text);
    printString(text);

    return 0;
}
