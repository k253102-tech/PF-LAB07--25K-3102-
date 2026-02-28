#include<stdio.h>
int main(){
	int s[10],i;
	printf("Enter arry elements:\n");
	for(i=0;i<10;i++){
		scanf("%d",&s[i]);
	}
	int searchnum,count=0;
	
	printf("Enter search number:\n");
	scanf("%d",&searchnum);
	
	
	for(i=0;i<10;i++){
		if(s[i]==searchnum){
			count++;
			
		}
	}
	if(count>0){
	    printf("search number is:%d\n count is:%d\n",searchnum,count);
    }
    else{
    	printf("num not found:");
	}
	return 0;
}