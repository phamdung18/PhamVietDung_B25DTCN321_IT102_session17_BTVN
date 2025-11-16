#include <stdio.h>
#include <string.h>

int main() {
    char str1[100], str2[100];
    int i;
    
    printf("Nhap chuoi thu nhat: ");
    fgets(str1, 100, stdin);
    str1[strcspn(str1, "\n")] = 0;
    
    printf("Nhap chuoi thu hai: ");
    fgets(str2, 100, stdin);
    str2[strcspn(str2, "\n")] = 0;
    
    if(strlen(str1) != strlen(str2)) {
        printf("Khac nhau");
        return 0;
    }
    
    for(i = 0; str1[i] != '\0'; i++) {
        if(str1[i] != str2[i]) {
            if(str1[i] >= 'A' && str1[i] <= 'Z') {
                if(str1[i] + 32 != str2[i]) {
                    printf("Khac nhau");
                    return 0;
                }
            }
            else if(str1[i] >= 'a' && str1[i] <= 'z') {
                if(str1[i] - 32 != str2[i]) {
                    printf("Khac nhau");
                    return 0;
                }
            }
            else {
                printf("Khac nhau");
                return 0;
            }
        }
    }
    
    printf("Giong nhau");
    return 0;
}
