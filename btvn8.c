#include <stdio.h>

int main() {
    int number = 12345;   // Bien so nguyen ban dau
    int n = number;       // Bien tam de xu ly
    int result = 0;       // Bien luu ket qua dao nguoc

    while (n > 0) {
        int digit = n % 10;      // Lay chu so cuoi cung
        result = result * 10 + digit; // Them chu so vao ket qua (dao nguoc)
        n /= 10;                 // Bo chu so cuoi cung
    }

    printf("So ban dau: %d\n", number);
    printf("So dao nguoc: %d\n", result);

    return 0;
}

