#include<stdio.h>
#include<string.h>

int lisearch(char str[],int end,char target,int index){
	if(str[index]==target){
		return 1;
	}
	else if(index>end){
		return -1;
	}
	else{
		lisearch(str,end,target,index+1);
	}
}


int main(){
	char str[50];
	char n;
	int ci;
	scanf("%[^\n]",str);
	scanf(" %c",&n);
	scanf("%d",&ci);
	if(lisearch(str,strlen(str)-1,n,ci)==1){
		printf("Found");
	}
	else{
		printf("Not found");
	}
}
