#include<stdio.h>
#include<string.h>
int countvowel(char str[],int end,int start){
	if(start>end){
		return 0;
	}
	if(str[start]=='a' ||str[start]=='e' ||str[start]=='i' ||str[start]=='o' ||str[start]=='u'){
		return 1+countvowel(str,end,start+1);
	}
	else {
	return 0 + countvowel(str,end,start+1);
	}
	
}

int main(){
	char str[20];
	scanf("%[^\n]",str);
	
	printf("%d",countvowel(str,strlen(str)-1,0));
}
