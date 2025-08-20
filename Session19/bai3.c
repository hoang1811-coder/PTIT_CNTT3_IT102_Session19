#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>

void inputString(char *str, int size) {
    printf("Nhap chuoi: ");
    getchar();
    fgets(str, size, stdin);
    str[strcspn(str, "\n")] = '\0';
}

void printReverse(char *str) {
    int len = strlen(str);
    printf("Chuoi dao nguoc: ");
    for (int i = len - 1; i >= 0; i--) {
        printf("%c", *(str + i));
    }
    printf("\n");
}

void countWords(char *str) {
    int count = 0;
    char *p = str;
    int inWord = 0;

    while (*p != '\0') {
        if (!isspace(*p) && inWord == 0) {
            count++;
            inWord = 1;
        } else if (isspace(*p)) {
            inWord = 0;
        }
        p++;
    }

    printf("So luong tu trong chuoi: %d\n", count);
}

void compareString(char *str) {
    char other[200];
    printf("Nhap chuoi khac: ");
    getchar();
    fgets(other, 200, stdin);
    other[strcspn(other, "\n")] = '\0';

    int len1 = strlen(str);
    int len2 = strlen(other);

    if (len1 > len2) {
        printf("Chuoi moi ngan hon chuoi ban dau\n");
    } else if (len1 < len2) {
        printf("Chuoi moi dai hon chuoi ban dau\n");
    } else {
        printf("Hai chuoi co do dai bang nhau\n");
    }
}

void toUpperString(char *str) {
    char *p = str;
    while (*p != '\0') {
        *p = toupper(*p);
        p++;
    }
    printf("Chuoi sau khi in hoa: %s\n", str);
}

void concatString(char *str) {
    char other[200];
    printf("Nhap chuoi khac de them vao: ");
    getchar();
    fgets(other, 200, stdin);
    other[strcspn(other, "\n")] = '\0';

    strcat(str, other);
    printf("Chuoi sau khi ghep: %s\n", str);
}

int main() {
    char str[200] = "";
    int choice;

    do {
        printf("\n======= MENU =======\n");
        printf("1. Nhap vao chuoi\n");
        printf("2. In ra chuoi dao nguoc\n");
        printf("3. Dem so luong tu trong chuoi\n");
        printf("4. So sanh voi chuoi khac\n");
        printf("5. In hoa tat ca chu cai\n");
        printf("6. Them chuoi khac vao chuoi ban dau\n");
        printf("7. Thoat\n");
        printf("====================\n");
        printf("Nhap lua chon: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1: inputString(str, 200); break;
            case 2: printReverse(str); break;
            case 3: countWords(str); break;
            case 4: compareString(str); break;
            case 5: toUpperString(str); break;
            case 6: concatString(str); break;
            case 7: printf("Thoat chuong trinh!\n"); break;
            default: printf("Lua chon khong hop le!\n");
        }
    } while (choice != 7);

    return 0;
}
