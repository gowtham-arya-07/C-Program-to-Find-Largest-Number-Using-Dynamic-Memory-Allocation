#include<stdio.h>
#include<stdlib.h>
int main()
{
	int *a,i,large,n=3;
	
	a=(int*)calloc(n,sizeof(int));
	if (a == NULL) 
	{
        	printf("Memory allocation failed.\n");
        	return 1;
    }
	printf("enter values:");
	for(i=0;i<n;i++)
	{
		scanf("%d",a+i);
	}
	for(i=0;i<n;i++)
	{
		printf("%d",*(a+i));
	}
	large=a[0];
	for(i=1;i<n;i++)
	{
		if(*(a+i)>large)
		{
			large=*(a+i);
		}
	printf("%d\n",large);
	}
	free(a);

    	return 0;

}
	