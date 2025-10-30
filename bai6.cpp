#include <stdio.h>
int main (){
	int n , temp , digit , reversed = 0 ;
	printf("Nhap so :");
	scanf("%d" , &n);
	temp = n ;
	while( temp != 0){
		digit = temp % 10 ;
		reversed = reversed * 10 + digit ;
		temp /= 10 ;
	}
	printf("So dao nguoc la : %d" , reversed);
	return 0 ;
	
}
