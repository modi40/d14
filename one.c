#include<stdio.h>
#include<time.h>

int main()
{
int n;
int a[1000];

printf("Enter number of elements: ");
scanf("%d",&n);

printf("Enter elements:\n");

for(int i=0;i<n;i++)
{
scanf("%d",&a[i]);
}

clock_t start,end;

start=clock();

for(int i=1;i<n;i++)
{
int key=a[i];
int j=i-1;

while(j>=0 && a[j]>key)
{
a[j+1]=a[j];
j--;
}

a[j+1]=key;
}

end=clock();

double time_taken=((double)(end-start))/CLOCKS_PER_SEC;

printf("Sorted elements:\n");

for(int i=0;i<n;i++)
{
printf("%d ",a[i]);
}

printf("\nTime required: %f seconds\n",time_taken);
printf("Time Complexity: O(n^2)\n");

return 0;
}
