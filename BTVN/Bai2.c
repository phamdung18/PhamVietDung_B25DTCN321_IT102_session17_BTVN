#include <stdio.h>
#include <string.h>

int main() {
    char str[100];
    int choice;
    int i;
    
    printf("Nhap chuoi: ");
    fgets(str, 100, stdin);
    str[strcspn(str, "\n")] = 0;
    
    printf("Menu:\n");
    printf("1. Chuyen thanh chu hoa\n");
    printf("2. Chuyen thanh chu thuong\n");
    printf("Lua chon: ");
    scanf("%d", &choice);
    
    if(choice == 1) {
        for(i = 0; str[i] != '\0'; i++) {
            if(str[i] >= 'a' && str[i] <= 'z') {
                str[i] = str[i] - 32;
            }
        }
        printf("Chuoi chu hoa: %s", str);
    }
    else if(choice == 2) {
        for(i = 0; str[i] != '\0'; i++) {
            if(str[i] >= 'A' && str[i] <= 'Z') {
                str[i] = str[i] + 32;
            }
        }
        printf("Chuoi chu thuong: %s", str);
    }
    else {
        printf("Lua chon khong hop le");
    }
    
    return 0;
}
