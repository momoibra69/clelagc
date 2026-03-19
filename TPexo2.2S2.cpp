#include<stdio.h>
int check(int x,int y,int n){
	if((0<x && x<n-1) || (0<y && y<n-1))
	return 1;
	else 
	return 0;
}
main(){
	int x,y,n;
	printf("donnez deux entiers");
	scanf("%d %d",&x,&y);
	printf("donnez la marge");
	scanf("%d",&n);
	if(check(x,y,n)==0)
	printf("ni x ni y n'est compris entre 0 et %d",n-1);
	else if(check(x,y,n)==1)
	printf("x ou y est compris entre 0 et %d",n-1);
}