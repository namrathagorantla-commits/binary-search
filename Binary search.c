#include<stdio.h>
int main()
{
	int a[8],start,end,key,n,i,mid;
	printf("Enter the size of an array:\n");
	scanf("%d",&n);
	printf("Enter the key value:\n");
	scanf("%d",&key);
	start=0;
	end=n-1;
	for(i=0;i<n;i++)
	{
		printf("Enter the elements in the array ");
		scanf("%d",&a[i]);
	}
	while(start<=end)
	{
		mid=(start+end)/2;
		if(a[mid]<key) {
			start=mid+1;
		}
		else if(a[mid]==key) {
			printf("%d is found at index %d\n",key,mid);
			break;
		}
		else {
			end=mid-1;
		}
	}
	if(start>end)
	{
		printf("%d element is not found in the given array.");
	}
}
