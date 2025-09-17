#include<stdio.h>
main(){
	int n,sum=0;
	printf("enter sum here:");
	scanf("%d",&n);
	for(int i=1;i<=n;i++){
		sum=sum+i;
	}
	printf("%d\n",sum);
}
