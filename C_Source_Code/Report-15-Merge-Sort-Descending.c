#include <stdio.h>
#define MAX 100
void merge(int a[],int temp[],int left,int mid,int right) {
    int i=left,j=mid+1,k=left;
    while(i<=mid && j<=right) temp[k++] = (a[i] >= a[j]) ? a[i++] : a[j++];
    while(i<=mid) temp[k++]=a[i++];
    while(j<=right) temp[k++]=a[j++];
    for(i=left;i<=right;i++) a[i]=temp[i];
}
void mergeSort(int a[],int temp[],int left,int right) {
    if(left<right) { int mid=left+(right-left)/2; mergeSort(a,temp,left,mid); mergeSort(a,temp,mid+1,right); merge(a,temp,left,mid,right); }
}
int main(void) {
    int a[MAX],temp[MAX],n; printf("Number of elements: ");
    if(scanf("%d",&n)!=1||n<1||n>MAX)return 1;
    printf("Enter elements: "); for(int i=0;i<n;i++)if(scanf("%d",&a[i])!=1)return 1;
    mergeSort(a,temp,0,n-1); printf("Sorted (descending): ");
    for(int i=0;i<n;i++)printf("%d%s",a[i],i==n-1?"\n":" "); return 0;
}
