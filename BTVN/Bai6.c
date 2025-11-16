#include <stdio.h>
#include <string.h>

int main() {
    char str[100];
    char longest[100];
    char current[100];
    int max_len = 0;
    int i, j = 0;
    
    printf("Nhap chuoi: ");
    fgets(str, 100, stdin);
    str[strcspn(str, "\n")] = 0;
    
    for(i = 0; i <= strlen(str); i++) {
        if(str[i] != ' ' && str[i] != '\0') {
            current[j] = str[i];
            j++;
        } else {
            current[j] = '\0';
            if(j > max_len) {
                max_len = j;
                strcpy(longest, current);
            }
            j = 0;
        }
    }
    
    printf("Tu dai nhat: %s\n", longest);
    printf("Do dai: %d", max_len);
    
    return 0;
}
