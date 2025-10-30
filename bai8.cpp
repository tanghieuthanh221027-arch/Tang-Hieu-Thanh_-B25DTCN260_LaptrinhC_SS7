#include <stdio.h>
int main (){
	int n , x , temp ,digit , count = 0 ;
	printf("Nhap so :");
	scanf("%d" , &n);
	printf("Nhap x :");
	scanf("%d", &x);
	if (x < 0 || x > 9){
		printf("So khong hop le , nhap lai");
	}
	temp = n ;
	if ( temp < 0 ){
		temp = - temp ;
	} 
	if ( temp == 0 ){
		if ( x == 0) count = 1 ;
	}else {
		while ( temp != 0 ){
			digit = temp % 10 ;
			if( digit == x) count++;
			temp /= 10 ;	
		}
	}
	printf("Chu so %d xuat hien %d lan trong %d ", x , count , n);
	return 0 ;
}
