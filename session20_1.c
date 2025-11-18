#include <stdio.h>
#include <math.h>
#include <string.h>


typedef struct {
	char name[50];
	int age;
	char phoneNumber[15]; 
}Student;

int main(){
	
	Student student1;
	
	printf(" Enter full name : ");
	fgets( student1.name , 50 , stdin);
	student1.name[strcspn(student1.name , "\n")] = '\0';
	
	printf(" Enter age : ");
	scanf("%d" , &student1.age );
	getchar(); 
	
	printf(" Enter phone number : ");
	fgets( student1.phoneNumber , 15 , stdin );
	student1.phoneNumber[strcspn(student1.phoneNumber , "\n")] = '\0'; 
	
	
	printf("\nFull name : %s " , student1.name );
	printf("\nAge : %d " , student1.age );
	printf("\nPhone number : %s " , student1.phoneNumber );
	
	 
	return 0;
}
