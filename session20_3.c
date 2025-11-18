#include <stdio.h>
#include <math.h>
#include <string.h>

int i;

typedef struct { 

       char name[50];
	   int  age;
	   char phoneNumber[15];

}Student; 


int main(){
	
	Student student1[5] = {
		{ "Vu Minh Hai " , 18 , "032671491" } ,
		{ "Vu Minh Hai " , 32 ,  "032671491"  },
		{ "Vu Minh Hai " , 28 , "032671491" },
		{ "Vu Minh Hai " , 0 ,  "032671491" },
		{ "Vu Minh Hai " , 18 , "032671491" }
	};
	
	for ( i = 0 ; i < 5 ; i++){
		printf("\nStudent %d : " , i + 1 );
		printf("\nFull Name : %s " , student1[i].name);
		printf("\nAge : %d " , student1[i].age );
		printf("\nPhone Number : %s " , student1[i].phoneNumber);
	} 
	
	return 0;
}


