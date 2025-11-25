#include<stdio.h>
int main()
{
	int n;
	printf("enter size of the array:");
	scanf("%d",&n);
	int arr[n];
	printf("enter %d integers:",n);
	for (int i = 0;i<n;i++)
	{scanf("%d",&arr[i]);
	}
	printf("reverse of the given array is:");
	for (int i = n-1;i>=0;i--)
	{printf("%d",arr[i]);
	}
	return 0;
}
