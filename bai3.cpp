#include <stdio.h>
int main (){
	int n , digit , copy_n,reversed = 0 ;
	printf("Nhap so :");
	scanf("%d" , &n);
	copy_n = n ;
	while (copy_n > 0){
		digit = copy_n % 10 ;
		reversed = reversed * 10 + digit ;
		copy_n /= 10 ;
	} 
	if( reversed == n){
		printf("%d la so doi xung" , n);
	}else {
		printf("%d khong la so doi xung" , n);
	}
	return 0 ; 
}
