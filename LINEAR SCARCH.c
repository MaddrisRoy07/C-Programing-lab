//W.A.C.P TO PERFORM LINEAR SCARCH
#include<stdio.h>
int main(){
	int i,n,key,found=0,arr[n];
	printf("enter the size of array:");
	scanf("%d",&n);
	printf("enter the elements:\n");
	for(i=0;i<n;i++){
		scanf("%d",&arr[i]);
	}
	printf("enter the key value to search:");
	scanf("%d",&key);
	{
		for(i=0;i<n;i++)
		if(arr[i]==key)
		{
			printf("elements found at position%d\n",i+1);
		found=1;
		break;
		}
	}
	if (found==0)
		printf("element not found%d\n ");
	return 0;
}
