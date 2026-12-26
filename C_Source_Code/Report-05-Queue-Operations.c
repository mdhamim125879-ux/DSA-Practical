#include <stdio.h>
#define MAX 100
int main(void) {
    int queue[MAX], front=0, rear=-1, count, value;
    printf("How many values to enqueue (0-%d)? ",MAX);
    if(scanf("%d",&count)!=1 || count<0 || count>MAX)return 1;
    for(int i=0;i<count;i++){ if(scanf("%d",&value)!=1)return 1; queue[++rear]=value; }
    printf("Queue (front to rear): ");
    if(count==0) puts("empty"); else { for(int i=front;i<=rear;i++)printf("%d%s",queue[i],i==rear?"\n":" "); }
    if(count>0) printf("Dequeued value: %d\n",queue[front]); else puts("Queue is empty; nothing to dequeue.");
    return 0;
}
