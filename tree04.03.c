#include <stdio.h>
#include <stdlib.h>


typedef struct TreeNode {
    char data;  
    struct TreeNode *left; 
    struct TreeNode *right;   
} TreeNode;


int count_node(TreeNode* root) {

    if (root == NULL)
        return 0;

    return root->data + count_node(root->left) + count_node(root->right);
}


int count_leaf(TreeNode* root) {

    if (root == NULL)
        return 0;

    if (root->left == NULL && root->right == NULL)
        return root->data;

    return count_leaf(root->left) + count_leaf(root->right);
}


int calc_height(TreeNode* root) {

    if (root == NULL)
        return 0;


    int left_h = calc_height(root->left);
    int right_h = calc_height(root->right);


    return (left_h > right_h ? left_h : right_h) + root->data;
}


int main() {

    TreeNode *A, *B, *C, *D, *E, *F, *G;


    A = (TreeNode*)malloc(sizeof(TreeNode));
    B = (TreeNode*)malloc(sizeof(TreeNode));
    C = (TreeNode*)malloc(sizeof(TreeNode));
    D = (TreeNode*)malloc(sizeof(TreeNode));
    E = (TreeNode*)malloc(sizeof(TreeNode));

  
    A->data = 10;
    B->data = 20;
    C->data = 30;
    D->data = 40;
    E->data = 50;
    F->data = 60;
    G->data = 70;


    A->left = B;
    A->right = C;

    B->left = D;
    B->right = E;

    C->left = F;
    C->right = NULL;

    D->left = NULL;
    D->right = NULL;

    E->left = NULL;
    E->right = NULL;

    F->left = NULL;
    F->right = G;

    G->left = NULL;
    G->right = NULL;


    printf("Totaost : %d\n", count_node(A));
    printf("FinalCost : %d\n", count_leaf(A));
    printf("MaxCost : %d\n", calc_height(A));


    free(D);
    free(E);
    free(B);
    free(C);
    free(A);

    return 0;
}