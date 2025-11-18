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

void initializedStudent ( Student students[] , int currentSize  ){
	Student temp[] = {
		{1, "Nguyen Van A", 20, "0123456789"},
        {2, "Tran Thi B", 21, "0987654321"},
        {3, "Le Van C", 19, "0369852147"},
        {4, "Pham Thi D", 22, "0912345678"},
        {5, "Hoang Van E", 20, "0945678912"}
	};
	for ( i = 0 ; i < currentSize ; i++){
		students[i] = temp[i]; 
	} 
} 

void displayStudents(Student students[] , int currentSize ) {
    printf("\n=== DANH SACH SINH VIEN ===\n");
    printf("%-5s %-20s %-5s %-15s\n", "ID", "Ten", "Tuoi", "So Dien Thoai");
    printf("-------------------------------------------------\n");
    
    for ( i = 0; i < currentSize ; i++) {
        printf("%-5d %-20s %-5d %-15s\n", 
               students[i].id, 
               students[i].name, 
               students[i].age, 
               students[i].phoneNumber);
    }
    printf("-------------------------------------------------\n");
}

int  addStudents( Student students[] , int currentSize ){
	printf ("\n====Nhap Thong Tin Sinh Vien Moi ===\n");
	
	printf("Nhap ID : ");
	scanf("%d" , &students[currentSize].id);
	getchar();
	
	printf("Full Name : ");
	fgets( students[currentSize].name , 50 , stdin);
	students[currentSize].name[strcspn(students[currentSize].name , "\n")] = '\0';
	
	printf("Age : ");
	scanf("%d" , &students[currentSize].age );
	getchar(); 
	
	printf("Phone Number : ");
	fgets( students[currentSize].phoneNumber , 12 , stdin );
	students[currentSize].phoneNumber[strcspn(students[currentSize].phoneNumber , "\n")] = '\0'; 
	
	return currentSize + 1 ; 
} 


int main(){
	
	Student students[50]; 
	int currentSize = 5; 
	int choose ;
	
	
	initializedStudent ( students , currentSize );
	
	
	do {
		
		printf("Quan ly sinh vien\n");
		printf("\n1.Hien thi danh sach sinh vien hien tai ");
		printf("\n2.Them sinh vien vao cuoi danh sach");
		printf("\n3.Thoat");
		printf("\nHay chon chuc nang : ");
		scanf("%d" , &choose );
		getchar(); 
		
		switch ( choose ){
			case 1 : 
			         displayStudents( students , currentSize );
			break ;
			case 2:
				  currentSize = addStudents(  students , currentSize );
			break;
			case 3:
				printf("Cam on vi da su dung chuong trinh nay "); 
			break;
			default:
			printf("Loi - Xin vui long nhap tu 1 - 3 "); 
		} 
	
	} while ( choose != 3 ) ;

	return 0; 
} 








 
