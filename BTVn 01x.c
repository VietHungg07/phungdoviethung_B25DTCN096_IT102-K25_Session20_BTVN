#include <stdio.h>

struct  Dish {
	char Name[100];
	int Age ;
	char phoneNumber [100] ;
};
int main(){
	struct Dish dish01 = {"Phung Do Viet Hung", 18, "0367451689"};
	printf ("Name: %s | Age: %d | phoneNumber: %s",dish01.Name,dish01.Age,dish01.phoneNumber);
	return 0;
}
		
