#include<stdio.h>
int sumof(int n){
	if(n==1){
		return 1;
	}
	return n + sumof(n-1);
}
int main(){
	int n;
	scanf("%d",&n);
	
	printf("Sum of all numbers till n:%d",sumof(n));
}
