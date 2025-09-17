#include <stdio.h>
int main(){
	int size;
	printf("choose a pizza size from 1 to 3:\n");
	printf("1.small\n");
	printf("2.medium\n");
	printf("3.large\n");
	printf("enter your choice:");
	scanf("%d",&size);
	
	if(size==1){
		printf("small pizza\n");
	}
	else if(size==2){
		printf("medium pizza\n");}
		else if(size==3){
		printf("large pizza\n");}
	else{
	
	printf("it is invalid\n");}
		
	return 0;
}
