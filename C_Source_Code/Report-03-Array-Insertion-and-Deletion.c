#include <stdio.h>
#define MAX 100
void display(const int a[], int n) { for (int i=0;i<n;i++) printf("%d%s",a[i],i==n-1?"\n":" "); }
int main(void) {
    int a[MAX], n, value, position;
    printf("Enter array size (1-%d): ", MAX-1);
    if (scanf("%d",&n)!=1 || n<1 || n>=MAX) return 1;
    printf("Enter elements: "); for(int i=0;i<n;i++) if(scanf("%d",&a[i])!=1)return 1;
    printf("Value and position for insertion (1-based): ");
    if(scanf("%d%d",&value,&position)!=2 || position<1 || position>n+1)return 1;
    for(int i=n;i>=position;i--) a[i]=a[i-1];
    a[position-1]=value; n++;
    printf("After insertion: "); display(a,n);
    printf("Position to delete (1-based): ");
    if(scanf("%d",&position)!=1 || position<1 || position>n)return 1;
    for(int i=position-1;i<n-1;i++) a[i]=a[i+1];
    n--; printf("After deletion: "); if(n)display(a,n); else puts("(empty)");
    return 0;
}
