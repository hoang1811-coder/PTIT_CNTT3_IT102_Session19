#include<stdio.h>
void menu() {
    printf("-----MENU-----\n");
    printf("1.Nhap vao so phan tu va tung phan tu\n");
    printf("2.Hien thi cac phan tu trong mang\n");
    printf("3.Tinh do dai mang\n");
    printf("4.Tinh tong cac phan tu trong mang\n");
    printf("5.Hien thi phan tu lon nhat\n");
    printf("6.Thoat\n");
}

void inputArray(int *arr, int n) {
    for (int i = 0; i < n; i++) {
        printf("arr[%d] = ",i);
        scanf("%d",&arr[i]);
    }
}

void disPlayArray(int *arr, int n) {
    for (int i = 0; i < n; i++) {
        printf("arr[%d] = %d\n",i, *( arr + i));
    }
}

int sum(int *arr, int n) {
    int sum = 0;
    for (int i = 0; i < n; i++) {
        sum = sum + arr[i];
    }
    return sum;
}
int timMax(int *arr, int n) {
    int max = *arr;
    for (int i = 1; i < n; i++) {
        if (*(arr + i) > max) {
            max = *(arr + i);
        }
    }
    return max;
}
int main() {
    int arr[1000];
    int choice;
    int n;
    do {
        menu();
        printf("Hay nhap lua chon cua ban: ");
        scanf("%d",&choice);
        switch(choice) {
            case 1:
                printf("Hay nhap so luong cua cac phan tu: \n");
                scanf("%d",&n);
                inputArray(arr,n);
                break;
            case 2:
                disPlayArray(arr,n);
                break;
            case 3:
                printf("Do dai cua mang la : %d", n);
                break;
            case 4:
                printf("Tong cac phan tu co trong mang la : %d\n", sum(arr,n));
                break;
            case 5:
                printf("Phan tu lon nhat co trong mang la : %d", timMax(arr,n));
                break;
            case 6:
                printf("Thoat Chuong Trinh.....\n");
                break;
            default:
                printf("Lua chon khong hop le ");
                break;
        }
    } while ( choice != 6);
    return 0;
}