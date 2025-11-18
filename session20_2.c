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
	
	 snprintf(student1.name , 50 , "Vu Minh Hai ");
	 student1.age = 18;
	 snprintf(student1.phoneNumber , 15 , "0326714919 ");
	 
	 
	  	
	printf("\nFull name : %s " , student1.name );
	printf("\nAge : %d " , student1.age );
	printf("\nPhone number : %s " , student1.phoneNumber );
	
	
	return 0; 
} 
