#include <stdio.h>
#define MAX 100
int main(void){int a[MAX],n,key,index=-1;printf("Array size: ");if(scanf("%d",&n)!=1||n<1||n>MAX)return 1;
 printf("Enter elements: ");for(int i=0;i<n;i++)if(scanf("%d",&a[i])!=1)return 1;
 printf("Search value: ");if(scanf("%d",&key)!=1)return 1;
 for(int i=0;i<n;i++)if(a[i]==key){index=i;break;}
 if(index>=0)printf("Value found at position %d.\n",index+1);else puts("Value not found.");return 0;}
