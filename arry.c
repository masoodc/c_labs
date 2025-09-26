#include<stdio.h>
int main()
{
	int ary[50],num,i,sum;
	sum=0;
	printf("enter number of values to insert:");
       	scanf("%d",&num);
       	if (num<=50)
       	{	
       	
		for(i=0;i<num;i++)
		{
			printf("enter the number: ");
			scanf("%d",&ary[i]);
		}
		for(i=0;i<num;i++)
		{
			sum=sum+ary[i];
		}
		printf("%d\n",sum);
     		return(0);
     	}
     	else
     		printf("insert values b/w 1 to 50\n");
}
a
