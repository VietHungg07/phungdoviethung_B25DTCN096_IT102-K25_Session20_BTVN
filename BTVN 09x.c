#include <stdio.h>
#include <string.h>

typedef struct {
    int id;
    char name[100];
    double price;
} Dish;

void trim_newline(char *s) {
    s[strcspn(s, "\n")] = '\0';
}

void print_menu(Dish menu[], int count) {
    int i;
    for (i = 0; i < count; i++) {
        printf("\n--- Mon thu %d ---\n", i+1);
        printf("1. id: %d\n", menu[i].id);
        printf("2. name: %s\n", menu[i].name);
        printf("3. price: %.2f\n", menu[i].price);
    }
}

int next_id(Dish menu[], int count) {
    int max = 0, i;
    for (i = 0; i < count; i++) {
        if (menu[i].id > max) max = menu[i].id;
    }
    return max + 1;
}

void insert_dish(Dish menu[], int *count) {
    if (*count >= 100) { printf("Mang day!\n"); return; }

    int pos, i;
    printf("Nhap vi tri chen (0-%d): ", *count);
    scanf("%d", &pos); getchar();
    if (pos < 0 || pos > *count) { printf("Vi tri khong hop le\n"); return; }

    Dish d;
    d.id = next_id(menu, *count);

    printf("Nhap ten: ");
    fgets(d.name, 100, stdin);
    trim_newline(d.name);

    printf("Nhap gia: ");
    scanf("%lf", &d.price); getchar();

    for (i = *count; i > pos; i--) menu[i] = menu[i-1];
    menu[pos] = d;
    (*count)++;
    printf("Da chen mon tai vi tri %d\n", pos);
}

void edit_dish(Dish menu[], int count) {
    int pos;
    printf("Nhap vi tri sua (0-%d): ", count-1);
    scanf("%d", &pos); getchar();
    if (pos<0 || pos>=count) { printf("Vi tri khong hop le\n"); return; }

    printf("Mon hien tai: ID=%d | Name=%s | Price=%.2f\n",
           menu[pos].id, menu[pos].name, menu[pos].price);

    char buf[100];
    printf("Nhap ten moi (Enter de giu nguyen): ");
    fgets(buf, 100, stdin); trim_newline(buf);
    if (strlen(buf)>0) strcpy(menu[pos].name, buf);

    double p;
    printf("Nhap gia moi (-1 de giu nguyen): ");
    scanf("%lf", &p); getchar();
    if (p>=0) menu[pos].price = p;

    printf("Da cap nhat mon o vi tri %d\n", pos);
}

void delete_dish(Dish menu[], int *count) {
    int pos, i;
    printf("Nhap vi tri xoa (0-%d): ", *count-1);
    scanf("%d", &pos); getchar();
    if (pos<0 || pos>=*count) { printf("Vi tri khong hop le\n"); return; }

    for (i = pos; i < *count-1; i++) menu[i] = menu[i+1];
    (*count)--;
    printf("Da xoa mon o vi tri %d\n", pos);
}

void sort_menu(Dish menu[], int count) {
    int choice, i, j;
    Dish tmp;
    printf("1. Tang dan theo gia\n2. Giam dan theo gia\nLua chon: ");
    scanf("%d", &choice); getchar();
    for (i = 0; i < count-1; i++) {
        for (j = i+1; j < count; j++) {
            if ((choice==1 && menu[i].price > menu[j].price) ||
                (choice==2 && menu[i].price < menu[j].price)) {
                tmp = menu[i]; menu[i] = menu[j]; menu[j] = tmp;
            }
        }
    }
    printf("Da sap xep xong\n");
}

void search_dish(Dish menu[], int count) {
    getchar();
    char key[100];
    printf("Nhap ten can tim: ");
    fgets(key, 100, stdin); trim_newline(key);
    int i, found=0;
    for (i=0;i<count;i++) {
        if (strcmp(menu[i].name, key)==0) {
            printf("Tim thay: ID=%d | Name=%s | Price=%.2f\n",
                   menu[i].id, menu[i].name, menu[i].price);
            found=1;
        }
    }
    if(!found) printf("Khong tim thay\n");
}

int main() {
    Dish menu[100];
    int count = 5;

    menu[0]=(Dish){1,"Pho Bo",35000};
    menu[1]=(Dish){2,"Bun Cha",45000};
    menu[2]=(Dish){3,"Com Tam",40000};
    menu[3]=(Dish){4,"Banh Mi",20000};
    menu[4]=(Dish){5,"Goi Cuon",30000};

    int running = 1;
    while (running) {
        printf("\n--- MENU ---\n");
        printf("1. In menu\n2. Them mon\n3. Sua mon\n4. Xoa mon\n5. Sap xep\n6. Tim kiem\n7. Thoat\nLua chon: ");
        int ch; scanf("%d",&ch); getchar();
        switch(ch) {
            case 1: print_menu(menu,count); break;
            case 2: insert_dish(menu,&count); break;
            case 3: edit_dish(menu,count); break;
            case 4: delete_dish(menu,&count); break;
            case 5: sort_menu(menu,count); break;
            case 6: search_dish(menu,count); break;
            case 7: running=0; break;
            default: printf("Lua chon khong hop le\n");
        }
    }
    printf("Thoat chuong trinh\n");
    return 0;
}
