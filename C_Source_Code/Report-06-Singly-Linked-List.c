#include <stdio.h>
#include <stdlib.h>
typedef struct Node { int data; struct Node *next; } Node;
int main(void) {
    Node *head=NULL, *tail=NULL; int count, value;
    printf("Number of nodes: "); if(scanf("%d",&count)!=1 || count<0 || count>10000)return 1;
    for(int i=0;i<count;i++) {
        if(scanf("%d",&value)!=1) break;
        Node *node=malloc(sizeof *node); if(!node){ puts("Memory allocation failed."); break; }
        node->data=value; node->next=NULL;
        if(head==NULL) head=node; else tail->next=node; tail=node;
    }
    printf("Linked list: "); for(Node *p=head;p;p=p->next)printf("%d -> ",p->data); puts("NULL");
    while(head){ Node *next=head->next; free(head); head=next; }
    return 0;
}
