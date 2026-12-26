#include <stdio.h>
#define MAX 100
int main(void) {
    int stack[MAX], top=-1, count, value;
    printf("How many values to push (0-%d)? ",MAX);
    if(scanf("%d",&count)!=1 || count<0 || count>MAX)return 1;
    for(int i=0;i<count;i++){ if(scanf("%d",&value)!=1)return 1; stack[++top]=value; }
    printf("Stack (bottom to top): ");
    if(top<0) puts("empty"); else { for(int i=0;i<=top;i++)printf("%d%s",stack[i],i==top?"\n":" "); }
    if(top>=0) printf("Popped value: %d\n",stack[top--]); else puts("Stack is empty; nothing to pop.");
    return 0;
}
