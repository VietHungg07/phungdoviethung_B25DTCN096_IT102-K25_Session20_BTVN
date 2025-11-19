#include <stdio.h>
#include <string.h>

struct Student {
	char name[100] ;
	int Age ;
	char phoneNumber[100];
};
int main(){
	struct Student student01;
	
	printf ("Moi ban nhap ten: ");
	fgets (student01.name,sizeof(student01.name),stdin);
	student01.name[strcspn(student01.name,"\n")] = 0;
	
	printf ("Moi ban nhap tuoi: ");
	scanf ("%d",&student01.Age);
	
	getchar () != '\n';
	printf ("Moi ban nhap so dien thoai: ");
	fgets (student01.phoneNumber,sizeof(student01.phoneNumber),stdin);
	student01.phoneNumber[strcspn(student01.phoneNumber,"\n")] = 0;
	
	printf ("\nName: %s | Age:%d | PhoneNumber:%s",student01.name,student01.Age,student01.phoneNumber);
	return 0;
	}
	
	
