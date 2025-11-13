#include <stdio.h>
#include <string.h>

int main() {
    char str[100];

    printf("Nhap chuoi bat ky: ");
    fgets(str, sizeof(str), stdin);   
    str[strcspn(str, "\n")] = '\0';  

    printf("Cac ky tu trong chuoi la:\n");
    for (int i = 0; i < strlen(str); i++) {
        printf("%c ", str[i]);
    }

    return 0;
}
