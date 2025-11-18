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


int main(){
	
	Student students[50];
	
	printf("===NHAP THONG TIN SINH VIEN ===\n");
	
	for ( i = 0 ; i < 5 ; i++){
		printf("\nNhap thong tin sinh vien thu %d " , i + 1 );
		students[i].id = i + 1 ;
		printf("\nID : %d " , students[i].id );
		
		printf("\nFull Name : "); 
		fgets( students[i].name , 50 , stdin );
		students[i].name[strcspn(students[i].name , "\n")] = '\0';
		
		printf("\nAge : ");
		scanf("%d" , &students[i].age );
		getchar();
		
		printf("\nPhone Number : ");
		fgets( students[i].phoneNumber , 12 , stdin );
		students[i].phoneNumber[strcspn(students[i].phoneNumber , "\n")]= '\0';
	} 
	
	printf("\n+======  Thong tin sinh vien  ======+\n");
	printf("+======+====================+======+===============+\n"); 
	printf("| %-3s | %-20s | %-4s | %-15s | \n" , "ID" , "Name" , "Age" , "Phone Number");
	printf("+======+====================+======+===============+\n"); 
	for ( i = 0 ; i < 5 ; i++){
		printf("| %-3d | %-20s | %-4d | %-15s | \n" ,
		students[i].id ,
		students[i].name ,
		students[i].age ,
		students[i].phoneNumber ); 
	} 
	printf("+======+====================+======+===============+\n"); 

	return 0; 
} 

