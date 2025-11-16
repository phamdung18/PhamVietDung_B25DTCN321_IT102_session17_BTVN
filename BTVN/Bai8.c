#include <stdio.h>
#include <string.h>

int main() {
    char password[100];
    int length, has_upper = 0, has_lower = 0, has_digit = 0, has_special = 0;
    int i;
    
    printf("Nhap mat khau: ");
    fgets(password, 100, stdin);
    password[strcspn(password, "\n")] = 0;
    
    length = strlen(password);
    
    if(length < 8) {
        printf("Khong hop le");
        return 0;
    }
    
    for(i = 0; i < length; i++) {
        if(password[i] >= 'A' && password[i] <= 'Z') {
            has_upper = 1;
        }
        else if(password[i] >= 'a' && password[i] <= 'z') {
            has_lower = 1;
        }
        else if(password[i] >= '0' && password[i] <= '9') {
            has_digit = 1;
        }
        else {
            has_special = 1;
        }
    }
    
    if(has_upper && has_lower && has_digit && has_special) {
        printf("Mat khau hop le");
    } else {
        printf("Mat khau khong hop le");
    }
    
    return 0;
}
