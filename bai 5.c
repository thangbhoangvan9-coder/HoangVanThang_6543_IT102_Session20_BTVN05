#include <stdio.h>
#include <string.h>

struct Student {
    int id;
    char name[50];
    int age;
    char phoneNumber[15];
};

int main() {
    struct Student students[50] = {
        {1,"Nguyen Van A", 20, "0123456789"},
        {2,"Tran Thi B",   21, "0987654321"},
        {3,"Le Van C",     19, "0901234567"},
        {4,"Pham Thi D",   22, "0912345678"},
        {5,"Hoang Van E",  18, "0934567890"}
    };

    int idFind;
    int foundIndex = -1;

    
    printf("Nhap ID sinh vien can chinh sua: ");
    scanf("%d", &idFind);

    
    for (int i = 0; i < 5; i++) {
        if (students[i].id == idFind) {
            foundIndex = i;
            break;
        }
    }

    
    if (foundIndex == -1) {
        printf("Khong tim thay sinh vien co ID = %d\n", idFind);
    } else {
        printf("Da tim thay sinh vien! Tien hanh chinh sua thong tin.\n");

        
        getchar(); 


        printf("Nhap ten moi: ");
        fgets(students[foundIndex].name, sizeof(students[foundIndex].name), stdin);

       
        printf("Nhap tuoi moi: ");
        scanf("%d", &students[foundIndex].age);

        printf("Da cap nhat thong tin thanh cong!\n");
    }

    
    printf("Danh sach sinh vien hien tai");
    for (int i = 0; i < 5; i++) {
        printf("ID: %d\n", students[i].id);
        printf("Ten: %s", students[i].name);
        printf("Tuoi:%d\n", students[i].age);
        printf("So dien thoai: %s\n", students[i].phoneNumber);
        
    }

    return 0;
}
