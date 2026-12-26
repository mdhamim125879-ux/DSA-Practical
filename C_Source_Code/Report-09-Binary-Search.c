#include <stdio.h>
#define MAX 100
int main(void){int a[MAX],n,key,low=0,high,found=-1;printf("Sorted array size: ");if(scanf("%d",&n)!=1||n<1||n>MAX)return 1;
 printf("Enter elements in ascending order: ");for(int i=0;i<n;i++){if(scanf("%d",&a[i])!=1)return 1;if(i>0&&a[i]<a[i-1]){puts("Input must be sorted.");return 1;}}
 printf("Search value: ");if(scanf("%d",&key)!=1)return 1;high=n-1;
 while(low<=high){int mid=low+(high-low)/2;if(a[mid]==key){found=mid;break;}if(a[mid]<key)low=mid+1;else high=mid-1;}
 if(found>=0)printf("Value found at position %d.\n",found+1);else puts("Value not found.");return 0;}
