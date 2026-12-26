#include <stdio.h>
#include <stdlib.h>
typedef struct Node { int value; struct Node *left,*right; } Node;
Node *insert(Node *root,int value) {
    if(root==NULL){ Node *node=malloc(sizeof *node); if(!node){perror("malloc");exit(EXIT_FAILURE);} node->value=value;node->left=node->right=NULL;return node; }
    if(value<root->value) root->left=insert(root->left,value);
    else if(value>root->value) root->right=insert(root->right,value);
    return root;
}
void inorder(const Node *root){ if(root){inorder(root->left);printf("%d ",root->value);inorder(root->right);} }
void release(Node *root){if(root){release(root->left);release(root->right);free(root);}}
int main(void){ Node *root=NULL; int count,value; printf("Number of values: "); if(scanf("%d",&count)!=1||count<0||count>10000)return 1;
    printf("Enter values: "); for(int i=0;i<count;i++){if(scanf("%d",&value)!=1){release(root);return 1;}root=insert(root,value);}
    printf("BST inorder traversal: ");inorder(root);puts("");release(root);return 0; }
