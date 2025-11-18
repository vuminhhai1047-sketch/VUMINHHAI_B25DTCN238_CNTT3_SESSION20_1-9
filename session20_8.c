#include <stdio.h>
#include <string.h>

int i, j;

typedef struct {
    int id;
    char name[50];
    int age;
    char phoneNumber[12]; 
} Student;

void initializedStudent(Student students[], int currentSize) {
    Student temp[] = {
        {1, "Nguyen Van A", 20, "0123456789"},
        {2, "Tran Thi B", 21, "0987654321"},
        {3, "Le Van C", 19, "0369852147"},
        {4, "Pham Thi D", 22, "0912345678"},
        {5, "Hoang Van E", 20, "0945678912"}
    };
    for (i = 0; i < currentSize; i++) {
        students[i] = temp[i]; 
    } 
} 

void displayStudents(Student students[], int currentSize) {
    printf("\n=== DANH SACH SINH VIEN ===\n");
    printf("%-5s %-20s %-5s %-15s\n", "ID", "Ten", "Tuoi", "So Dien Thoai");
    printf("-------------------------------------------------\n");
    
    for (i = 0; i < currentSize; i++) {
        printf("%-5d %-20s %-5d %-15s\n", 
               students[i].id, 
               students[i].name, 
               students[i].age, 
               students[i].phoneNumber);
    }
    printf("-------------------------------------------------\n");
    printf("Tong so: %d sinh vien\n", currentSize);
}

int insertStudent(Student students[], int currentSize) {
    if (currentSize >= 50) {
        printf("Danh sach da day! Khong the them sinh vien moi.\n");
        return currentSize;
    }
    
    int position;
    Student newStudent;
    
    printf("\n==== CHEN SINH VIEN MOI ====\n");
    
    
    printf("Nhap vi tri can chen (0 - %d): ", currentSize);
    scanf("%d", &position);
    getchar();
    
  
    if (position < 0 || position > currentSize) {
        printf("Vi tri khong hop le! Vui long nhap tu 0 den %d\n", currentSize);
        return currentSize;
    }
    
    
    printf("Nhap ID: ");
    scanf("%d", &newStudent.id);
    getchar();
    
    printf("Nhap ho ten: ");
    fgets(newStudent.name, 50, stdin);
    newStudent.name[strcspn(newStudent.name, "\n")] = '\0';
    
    printf("Nhap tuoi: ");
    scanf("%d", &newStudent.age);
    getchar();
    
    printf("Nhap so dien thoai: ");
    fgets(newStudent.phoneNumber, 12, stdin);
    newStudent.phoneNumber[strcspn(newStudent.phoneNumber, "\n")] = '\0';
    
   
    for (j = currentSize; j > position; j--) {
        students[j] = students[j - 1];
    }
    
    
    students[position] = newStudent;
    
    printf("Chen sinh vien thanh cong tai vi tri %d!\n", position);
    return currentSize + 1;
}

int addStudent(Student students[], int currentSize) {
    if (currentSize >= 50) {
        printf("Danh sach da day! Khong the them sinh vien moi.\n");
        return currentSize;
    }
    
    printf("\n==== THEM SINH VIEN MOI (CUOI DANH SACH) ====\n");
    
    printf("Nhap ID: ");
    scanf("%d", &students[currentSize].id);
    getchar();
    
    printf("Nhap ho ten: ");
    fgets(students[currentSize].name, 50, stdin);
    students[currentSize].name[strcspn(students[currentSize].name, "\n")] = '\0';
    
    printf("Nhap tuoi: ");
    scanf("%d", &students[currentSize].age);
    getchar();
    
    printf("Nhap so dien thoai: ");
    fgets(students[currentSize].phoneNumber, 12, stdin);
    students[currentSize].phoneNumber[strcspn(students[currentSize].phoneNumber, "\n")] = '\0';
    
    printf("Them sinh vien thanh cong!\n");
    
    return currentSize + 1;
}

int main() {
    Student students[50]; 
    int currentSize = 5; 
    int choice;
    
    initializedStudent(students, currentSize);
    
    do {
        printf("\n=== QUAN LY SINH VIEN ===\n");
        printf("1. Hien thi danh sach sinh vien\n");
        printf("2. Them sinh vien vao cuoi danh sach\n");
        printf("3. Chen sinh vien vao vi tri bat ky\n");
        printf("4. Thoat\n");
        printf("Chon chuc nang (1-4): ");
        scanf("%d", &choice);
        getchar();
        
        switch (choice) {
            case 1: 
                displayStudents(students, currentSize);
                break;
            case 2:
                currentSize = addStudent(students, currentSize);
                break;
            case 3:
                currentSize = insertStudent(students, currentSize);
                break;
            case 4:
                printf("Cam on ban da su dung chuong trinh!\n");
                break;
            default:
                printf("Lua chon khong hop le! Vui long chon 1-4.\n");
        }
        
    } while (choice != 4);

    return 0; 
}
