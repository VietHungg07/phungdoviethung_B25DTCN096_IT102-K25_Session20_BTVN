#include <stdio.h>
#include <string.h>

struct Student {
    int id;
    char name[50];
    int age;
    char phoneNumber[15];
};

int main() {
    struct Student students[50];
    for (int i = 0; i < 50; i++) {
        students[i].id = 0;
        students[i].name[0] = '\0';
        students[i].age = 0;
        students[i].phoneNumber[0] = '\0';
    }

    strcpy(students[0].name, "Nguyen Van A");
    students[0].id = 1;
    students[0].age = 20;
    strcpy(students[0].phoneNumber, "0123456789");

    strcpy(students[1].name, "Tran Thi B");
    students[1].id = 2;
    students[1].age = 21;
    strcpy(students[1].phoneNumber, "0987654321");

    strcpy(students[2].name, "Le Van C");
    students[2].id = 3;
    students[2].age = 22;
    strcpy(students[2].phoneNumber, "0912345678");

    strcpy(students[3].name, "Pham Thi D");
    students[3].id = 4;
    students[3].age = 20;
    strcpy(students[3].phoneNumber, "0909876543");

    strcpy(students[4].name, "Hoang Van E");
    students[4].id = 5;
    students[4].age = 23;
    strcpy(students[4].phoneNumber, "0933333333");

    printf("=== Danh sach sinh vien hien tai ===\n");
    for (int i = 0; i < 50; i++) {
        if (students[i].id > 0) {
            printf("ID: %d | Ten: %s | Tuoi: %d | SDT: %s\n",
                   students[i].id, students[i].name, students[i].age, students[i].phoneNumber);
        }
    }

    int searchId;
    printf("\nNhap id sinh vien can chinh sua: ");
    if (scanf("%d", &searchId) != 1) {
        printf("Nhap khong hop le.\n");
        return 1;
    }
    getchar(); 

    int foundIndex = -1;
    for (int i = 0; i < 50; i++) {
        if (students[i].id == searchId) {
            foundIndex = i;
            break;
        }
    }

    if (foundIndex == -1) {
        printf("Khong tim thay sinh vien co id = %d trong mang.\n", searchId);
    } else {
        printf("Tim thay sinh vien: ID=%d, Ten=%s, Tuoi=%d, SDT=%s\n",
               students[foundIndex].id,
               students[foundIndex].name,
               students[foundIndex].age,
               students[foundIndex].phoneNumber);

        printf("Nhap ten moi: ");
        if (fgets(students[foundIndex].name, sizeof(students[foundIndex].name), stdin) != NULL) {
            students[foundIndex].name[strcspn(students[foundIndex].name, "\n")] = '\0'; // xóa '\n'
        }

        printf("Nhap tuoi moi: ");
        if (scanf("%d", &students[foundIndex].age) != 1) {
            printf("Nhap tuoi khong hop le. Giu nguyen tuoi cu.\n");
            getchar();
        } else {
            getchar();
        }

        printf("\nDa cap nhat thong tin cho ID = %d.\n", students[foundIndex].id);
    }

    printf("\n=== Danh sach sinh vien sau khi chinh sua ===\n");
    for (int i = 0; i < 50; i++) {
        if (students[i].id > 0) {
            printf("ID: %d | Ten: %s | Tuoi: %d | SDT: %s\n",
                   students[i].id, students[i].name, students[i].age, students[i].phoneNumber);
        }
    }

    return 0;
}
