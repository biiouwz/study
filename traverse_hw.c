#include <stdio.h>
#include <stdlib.h>
#include <memory.h>


int i;
int sum;

typedef struct TreeNode{
    int data;
    struct TreeNode *left;
    struct TreeNode *right;
}TreeNode; 

void preorder(TreeNode *root){        //전위 순회
    if (root == NULL){
        return;
    }
    if (root->left == NULL && root->right == NULL){
        i+=root->data;
    }
    preorder(root->left);
    preorder(root->right);
}



void inorder(TreeNode *root){        //중위 순회
    if (root == NULL){
        return;
    }
    inorder(root->left);
    if (root->data>16){
        printf("%d ", root->data);
    }
    inorder(root->right);
}



void postorder(TreeNode *root){        //후위 순회
    if (root == NULL){
        return;
    }
    postorder(root->left);
    postorder(root->right);
    printf("%c", root->data);
    sum++;
}

int main(){
    TreeNode *a,*b,*c,*d,*e,*f;
    a = (TreeNode*)malloc(sizeof(TreeNode));
    b = (TreeNode*)malloc(sizeof(TreeNode));
    c = (TreeNode*)malloc(sizeof(TreeNode));
    d = (TreeNode*)malloc(sizeof(TreeNode));
    e = (TreeNode*)malloc(sizeof(TreeNode));
    f = (TreeNode*)malloc(sizeof(TreeNode));

    a->data = 15;
    b->data = 8;
    c->data = 20;
    d->data = 4;
    e->data = 17;
    f->data = 25;

    a->left = b;
    a->right = c;

    b->left = d;
    b->right = NULL;

    c->left = e;
    c->right = f;

    d->left = NULL;
    d->right = NULL;

    e->left = NULL;
    e->right = NULL;

    printf("루트 및 루트의 자식 노드 : %d %d %d\n", a->data,b->data,c->data);

    printf("16보다 큰 데이터는 ");
    inorder(a);
    printf("입니다.\n");

    preorder(a);
    printf("단말 노드의 합계 = %d\n", i);

    postorder(a);
    printf("전체 노드의 개수 = %d개\n", sum);

    free(a);
    free(b);
    free(c);
    free(d);
    free(e);
    free(f);
}