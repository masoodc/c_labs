#include<stdio.h>
void display_array(int ary[],int n)
{
	printf("\n array Elements are :");
	for(int i=0;i<n;i++)
		printf("%d",ary[i]);
}
void sort_array(int ary[],int n)
{
	for(int i=0;i<n;i++)
	{
		for(int j=i+1;j<n;j++)
		{
			if (ary[i]>ary[j])
			{
				int temp=ary[i];
				ary[i]=ary[j];
				ary[j]=temp;
			}
		}
	}
}
int main()
{
	int ar1[100],ar2[100],ar3[200],n2,n1,n3,i;
	printf("enter first array size : ");
       	scanf("%d",&n1);
       	if (n1<=100)
       	{
       	
		for(i=0;i<n1;i++)
		{
			printf("array 1 elements: ");
			scanf("%d",&ar1[i]);
		}
     	}
     	else
     	{
     		printf("insert values b/w 1 to 100\n");
     	}
     	printf("enter second array size : ");
       	scanf("%d",&n2);
       	if (n2<=100)
       	{	
       	
		for(i=0;i<n2;i++)
		{
			printf("array 2 elements:: ");
			scanf("%d",&ar2[i]);
		}
     	}
     	else
     		printf("insert values b/w 1 to 100\n");   
     	sort_array(ar1,n1);
     	sort_array(ar2,n2);
     	display_array(ar1,n1);
     	display_array(ar2,n2);
}


