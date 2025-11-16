#include <stdio.h>
#include <string.h>

int main() {
    char str[100];
    int i, j, Palindrome = 1;

    printf("Nhap chuoi: ");
    scanf("%s", str);

    int length = strlen(str);

    for (i = 0, j = length - 1; i < j; i++, j--) {
        if (str[i] != str[j]) {
            Palindrome = 0;
            break;
        }
    }

    if (Palindrome)
        printf("La palindrome\n");
    else
        printf("Khong phai palindrome\n");

    return 0;
}

