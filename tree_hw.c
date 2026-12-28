#include <stdio.h>
#include <stdlib.h>
#include <memory.h>

typedef struct TreeNode{
    int data;
    struct TreeNode *left;
    struct TreeNode *right;
}TreeNode;

int main(){
    TreeNode *A, *B, *C, *D, *E;
    A=(TreeNode*)malloc(sizeof(TreeNode));
    B=(TreeNode*)malloc(sizeof(TreeNode));
    C=(TreeNode*)malloc(sizeof(TreeNode));
    D=(TreeNode*)malloc(sizeof(TreeNode));
    E=(TreeNode*)malloc(sizeof(TreeNode));

    A->data=10;
    A->left=B;
    A->right=C;

    B->left=D;
    B->right = NULL;
    B->data=20;

    C->left=E;
    C->right=NULL;
    C->data=15;

    D->data=40;
    D->left=NULL;
    D->right=NULL;

    E->data=35;
    E->left=NULL;
    E->right=NULL;

    printf("A의 데이터 : %d\n", A->data);
    printf("B의 데이터 : %d\n", B->data);
    printf("D의 데이터 : %d\n", D->data);
    
    int i;
    printf("추가 강화 수치 : ");
    scanf("%d", &i);
    D->data += i;

    printf("태양의 검 최종 루트 공격력 합계 : %d", A->data+B->data+D->data);

    free(A);
    free(B);
    free(C);
    free(D);
    free(E);

    return 0;
}