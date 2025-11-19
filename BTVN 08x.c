#include <stdio.h>
#include <string.h>

struct SinhVien {
    int id;
    char name[50];
    int age;
    char phoneNumber[15];
};

int main() {
    struct SinhVien sv[50] = {
        {1, "Nguyen Van An", 20, "0123456789"},
        {2, "Le Thi Bui", 21, "0987654321"},
        {3, "Tran Van Cao", 19, "0912345678"},
        {4, "Pham Thi Dung", 22, "0909090909"},
        {5, "Nguyen Hoang Van", 20, "0888888888"}
    };

    int currentSize = 5;
    int position;

    printf("Nhap vi tri muon chen (0 - %d): ", currentSize);
    scanf("%d", &position);
    getchar();

    if (position < 0 || position > currentSize) {
        printf("Vi tri khong hop le!\n");
        return 0;
    }

    for (int i = currentSize; i > position; i--) {
        sv[i] = sv[i - 1];
    }

    printf("\n---------NHAP THONG TIN SINH VIEN MOI------\n");

    sv[position].id = currentSize + 1; 

    printf("Nhap ten: ");
    fgets(sv[position].name, sizeof(sv[position].name), stdin);

    printf("Nhap tuoi: ");
    scanf("%d", &sv[position].age);
    getchar();

    printf("Nhap so dien thoai: ");
    fgets(sv[position].phoneNumber, sizeof(sv[position].phoneNumber), stdin);

    currentSize++; 

    printf("\n--------DANH SACH SINH VIEN SAU KHI CHEN--------\n");
    for (int i = 0; i < currentSize; i++) {
        printf("\nSinh vien %d:\n", i + 1);
        printf("ID: %d\n", sv[i].id);
        printf("Ho ten: %s", sv[i].name);
        printf("Tuoi: %d\n", sv[i].age);
        printf("So dien thoai: %s", sv[i].phoneNumber);
    }

    return 0;
}

