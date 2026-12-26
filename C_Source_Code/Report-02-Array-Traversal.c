#include <stdio.h>
#define MAX 100
int main(void) {
    int values[MAX], count;
    printf("Enter array size (1-%d): ", MAX);
    if (scanf("%d", &count) != 1 || count < 1 || count > MAX) return 1;
    printf("Enter %d elements: ", count);
    for (int i = 0; i < count; i++) if (scanf("%d", &values[i]) != 1) return 1;
    printf("Array elements: ");
    for (int i = 0; i < count; i++) printf("%d%s", values[i], i == count-1 ? "\n" : " ");
    return 0;
}
