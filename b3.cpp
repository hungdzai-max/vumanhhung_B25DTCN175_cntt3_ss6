#include <stdio.h>;
int main(){
	int N;
	int tong=0;
	
	printf("nhap N = ");
	scanf("%d",&N);
	
	if(N<=0){
		printf("vui long nhap mot so nguyen duong");
		return 1;
		
	}
	
	for(int i=1; i<=N; i++){
		tong += i;
	}
	
	printf("tong = %d\N", tong);
	return 0;
	
}
