#include <stdio.h>

int main(){
	int size;
	
	printf("Which pizza size you want? 1.Small size 2.Medium size 3.Large size.\n");
	scanf("%d",& size);
	if(size == 1){
		printf("You have ordered Small pizza.\n");
	}
	else if(size ==2){
		printf("You have ordered Medium pizza.\n");
	}
	else if(size == 3){
		printf("You have ordered Large pizza.\n");
	}
	else{
		printf("Invalid size.\n");
	}
	return 0;
}
