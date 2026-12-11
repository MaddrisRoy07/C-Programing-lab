//W.A.C.P. to perform INCERTION SHORT 
#include<stdio.h>
int main(){
	int i,j,n,key=0; 
	printf("enter the size of the array:");
	scanf("%d",&n);
	int a[n];
	printf("enter the elements:\n");
	for(i=0;i<n;i++){
		scanf("%d",&a[i]);
	}
	for(i=1;i<n;i++){
		key=a[i];
		j=i-1;
		while(j>=0 && a[j]>key)	{
			a[j+1]=a[j];
			j--;
		}
		a[j+1]=key;
	}
	printf("array in assending order:\n");
	for(i=0;i<n;i++){
		printf("%d\t",a[i]);
	}
		return 0;
}
	
