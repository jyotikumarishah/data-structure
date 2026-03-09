#include<stdio.h>
#include<conio.h>
void m_sort(int,int);
void merge_sort(int,int,int);
int arr[30],n,p=0;
void main()
{
	int i;
	clrscr();
	printf("\n enter the limit:");
	scanf("%d",&n);
	printf("\n enter element");
	for(i=0;i<n;i++)
	{
		printf("\n enter value for arr[%d]:",i);
		scanf("%d",&arr[i]);
	}
	m_sort(0,n-1);
	printf("\n sorted order");
	for(i=0;i<n;i++)
	{
	printf("\n %d",arr[i]);
	}
	printf("\n");
	getch();
}
void m_sort(int low,int high)
{
	int mid;
	if(low!=high)
	{
	mid=((low+high)/2);
	m_sort(low,mid);
	m_sort(mid+1,high);
	merge_sort(low,mid,high);
	}
}
void merge_sort(int low,int mid,int high)
{
	int i,j,k,temp[30];
	i=low;
	j=mid+1;
	k=low;
	do
	{
	if(arr[i]>arr[j])
	temp[k++]=arr[j++];
	else
	temp[k++]=arr[i++];
	}
	while((i<=mid)&&(j<=high));
	while(i<=mid)
	temp[k++]=arr[i++];
	while(j<high)
	temp[k++]=arr[j++];
	for(i=low;i<=high;i++)
	arr[i]=temp[i];
	printf("\n after passing array:%d",p++);
	for(i=0;i<n;i++)
	printf("\n %d",arr[i]);
}


