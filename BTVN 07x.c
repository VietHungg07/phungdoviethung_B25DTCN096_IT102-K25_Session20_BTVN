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
    int idXoa, found = -1;

    printf("Nhap id sinh vien can xoa: ");
    scanf("%d", &idXoa);

    for (int i = 0; i < currentSize; i++) {
        if (sv[i].id == idXoa) {
            found = i;
            break;
        }
    }

    if (found == -1) {
        printf("\nKhong tim thay sinh vien co id = %d\n", idXoa);
    } 
    else {
        for (int i = found; i < currentSize - 1; i++) {
            sv[i] = sv[i + 1];  
        }

        currentSize--;  
        printf("\nDa xoa thanh cong sinh vien co id = %d\n", idXoa);
    }

    printf("\n---------DANH SACH SINH VIEN SAU KHI XOA----------\n");
    for (int i = 0; i < currentSize; i++) {
        printf("\nSinh vien %d:\n", i + 1);
        printf("ID: %d\n", sv[i].id);
        printf("Ho ten: %s\n", sv[i].name);
        printf("Tuoi: %d\n", sv[i].age);
        printf("So dien thoai: %s\n", sv[i].phoneNumber);
    }

    return 0;
}
