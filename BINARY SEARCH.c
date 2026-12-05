//W.A.C.P to perform BINARY SEARCH
#include<stdio.h>
int main(){
	int i,n,key,a[n];
	int found=0,low=0,mid,high;
	printf("enter the size of array:");
	scanf("%d",&n);
	printf("enter the elements:\n");
	for(i=0;i<n;i++) {
		scanf("%d",&a[i]);
	}
	printf("enter the key value to search:");
	scanf("%d",&key);
	high=n-1;
	while(low<=high){
		mid=(low+high)/2;    //(10+50)/2=30
		if(a[mid]==key){
			printf("element has been found%d\n",mid+1);
			found=1;
			break;
		}
		else if (a[mid]<key){
			low=mid+1;
		}
		else{
			high=mid-1;
		}
	}
		if(found==0){
			printf("element is not found\n");
		}
	return 0;
}
