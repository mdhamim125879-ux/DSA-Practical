#include <stdio.h>
#define MAX 100
void quickSort(int a[], int low, int high) {
    int i=low, j=high, pivot=a[low+(high-low)/2];
    while(i<=j) {
        while(a[i] > pivot) i++;
        while(a[j] < pivot) j--;
        if(i<=j) { int temp=a[i]; a[i]=a[j]; a[j]=temp; i++; j--; }
    }
    if(low<j) quickSort(a,low,j);
    if(i<high) quickSort(a,i,high);
}
int main(void) {
    int a[MAX],n; printf("Number of elements: ");
    if(scanf("%d",&n)!=1||n<1||n>MAX)return 1;
    printf("Enter elements: "); for(int i=0;i<n;i++)if(scanf("%d",&a[i])!=1)return 1;
    quickSort(a,0,n-1); printf("Sorted (descending): ");
    for(int i=0;i<n;i++)printf("%d%s",a[i],i==n-1?"\n":" "); return 0;
}
