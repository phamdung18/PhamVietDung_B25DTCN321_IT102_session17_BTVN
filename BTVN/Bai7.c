#include <stdio.h>
#include <string.h>

int main() {
    char A[100], B[100];
    int i, j, found;
    
    printf("Nhap chuoi A: ");
    fgets(A, 100, stdin);
    A[strcspn(A, "\n")] = 0;
    
    printf("Nhap chuoi B: ");
    fgets(B, 100, stdin);
    B[strcspn(B, "\n")] = 0;
    
    int lenA = strlen(A);
    int lenB = strlen(B);
    
    for(i = 0; i <= lenA - lenB; i++) {
        found = 1;
        for(j = 0; j < lenB; j++) {
            if(A[i + j] != B[j]) {
                found = 0;
                break;
            }
        }
        if(found == 1) {
            printf("Co");
            return 0;
        }
    }
    
    printf("Khong");
    return 0;
}
