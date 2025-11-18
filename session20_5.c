#include <stdio.h>
#include <math.h>
#include <string.h>

int i; 

typedef struct {
	int id;
	char name[50];
	int age;
	char phoneNumber[12]; 
}Student;

void  initializedStudents( Student students[] ){
	
	Student temp [] = {
		 {1, "Nguyen Van A", 20, "0123456789"},
        {2, "Tran Thi B", 21, "0987654321"},
        {3, "Le Van C", 19, "0369852147"},
        {4, "Pham Thi D", 22, "0912345678"},
        {5, "Hoang Van E", 20, "0945678912"}
	};
	
	for ( i = 0 ; i < 5 ; i++){
		students[i] = temp[i]; 
	} 
	
} 
void displayStudents(Student students[]) {
    printf("\n=== DANH SACH SINH VIEN ===\n");
    printf("%-5s %-20s %-5s %-15s\n", "ID", "Ten", "Tuoi", "So Dien Thoai");
    printf("-------------------------------------------------\n");
    
    for ( i = 0; i < 5; i++) {
        printf("%-5d %-20s %-5d %-15s\n", 
               students[i].id, 
               students[i].name, 
               students[i].age, 
               students[i].phoneNumber);
    }
    printf("-------------------------------------------------\n");
}

int findStudentsByID ( Student students[] , int id ){
	for ( i = 0 ; i < 5 ; i++){
		if ( students[i].id == id ){
			return i; 
		} 
	} 
	return -1; 
}

void editStudents ( Student students[]){
	int id , index ;
	
	printf("\n===Chinh sua thong tin sinh vien ===\n");
	printf("Nhap ID sinh vien can chinh sua : ");
	scanf("%d" , &id );
	
	index  = findStudentsByID ( students , id );
	
	if ( index == -1 ){
		printf("Khong tim thay sinh vien co ID la %d\n" , id );
		return; 
	}
	
	printf("Hien thi thong tin sinh vien hien tai\n");
	printf("ID : %d\nTen : %s\nTuoi : %d\nSDT : %s\n" , 
	students[index].id , students[index].name , students[index].age , students[index].phoneNumber);
	
	printf("\nNhap thong tin moi\n");
	printf("\nNew Name : ");
	getchar(); 
	fgets( students[index].name , 50 , stdin );
	  students[index].name[strcspn(students[index].name, "\n")] = '\0';
	  
	 printf("\nNhap tuoi moi:");
    scanf("%d", &students[index].age);
    
    printf("\nChinh sua thong tin thanh cong!\n");
} 



int main(){
	
	Student students[50]; 
	int choose ;
	initializedStudents( students );
	
	do {
		  printf("\n=== QUAN LY SINH VIEN ===\n");
        printf("1. Hien thi danh sach sinh vien\n");
        printf("2. Chinh sua thong tin sinh vien\n");
        printf("3. Thoat\n");
        printf("Lua chon cua ban: ");
        scanf("%d", &choose );
        
        switch ( choose ){
        	case 1: 
        	       displayStudents(students); 
			break; 
			case 2:
				   editStudents(students); 
			break; 
			case 3:
				   printf("Cam on ban da su dung chuong trinh "); 
			break; 
			default :
			     printf("Vui long chon 1 - 3 "); 
		} 
	}while ( choose != 3 ); 

return 0;	
} 


