#include <stdio.h>
#define MAX 100
int main(void) {
    int a[MAX], n;
    printf("Number of elements: ");
    if (scanf("%d", &n) != 1 || n < 1 || n > MAX) return 1;
    printf("Enter elements: ");
    for (int i=0; i<n; i++) if (scanf("%d", &a[i]) != 1) return 1;
    for (int pass=0; pass<n-1; pass++) {
        int swapped=0;
        for (int j=0; j<n-pass-1; j++) if (a[j] < a[j+1]) {
            int temp=a[j]; a[j]=a[j+1]; a[j+1]=temp; swapped=1;
        }
        if (!swapped) break;
    }
    printf("Sorted (descending): ");
    for (int i=0; i<n; i++) printf("%d%s",a[i],i==n-1?"\n":" ");
    return 0;
}
