#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>

#define MAX 200

void inputString(char *str) {
    printf("Nhap chuoi: ");
    getchar(); // loại bỏ ký tự Enter còn trong buffer
    fgets(str, MAX, stdin);
    str[strcspn(str, "\n")] = '\0';
}

void printString(char *str) {
    printf("Chuoi: %s\n", str);
}

void countLetters(char *str) {
    int count = 0;
    char *p = str;
    while (*p != '\0') {
        if (isalpha(*p)) count++;
        p++;
    }
    printf("So luong chu cai: %d\n", count);
}

void countDigits(char *str) {
    int count = 0;
    char *p = str;
    while (*p != '\0') {
        if (isdigit(*p)) count++;
        p++;
    }
    printf("So luong chu so: %d\n", count);
}

void countSpecial(char *str) {
    int count = 0;
    char *p = str;
    while (*p != '\0') {
        if (!isalnum(*p) && !isspace(*p)) count++;
        p++;
    }
    printf("So luong ky tu dac biet: %d\n", count);
}

int main() {
    char str[MAX] = "";
    int choice;

    do {
        printf("\n======= MENU =======\n");
        printf("1. Nhap vao chuoi\n");
        printf("2. In ra chuoi\n");
        printf("3. Dem so luong chu cai\n");
        printf("4. Dem so luong chu so\n");
        printf("5. Dem so luong ky tu dac biet\n");
        printf("6. Thoat\n");
        printf("====================\n");
        printf("Nhap lua chon: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                inputString(str);
                break;
            case 2:
                printString(str);
                break;
            case 3:
                countLetters(str);
                break;
            case 4:
                countDigits(str);
                break;
            case 5:
                countSpecial(str);
                break;
            case 6:
                printf("Thoat chuong trinh!\n");
                break;
            default:
                printf("Lua chon khong hop le!\n");
        }
    } while (choice != 6);

    return 0;
}
