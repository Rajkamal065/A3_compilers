#include "ast.h"
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

Node* createNode(char* name, Node* left, Node* right) {
    Node* node = (Node*)malloc(sizeof(Node));
    node->name = strdup(name);
    node->left = left;
    node->right = right;
    return node;
}

void printReverse(Node* root, int level) {
    if (root == NULL) return;
    /* Reverse Order: Right, Left, then Parent */
    printReverse(root->right, level + 1);
    printReverse(root->left, level + 1);
    for (int i = 0; i < level; i++) printf("  ");
    printf("%s\n", root->name);
}

int countNodes(Node* root) {
    if (root == NULL) return 0;
    return 1 + countNodes(root->left) + countNodes(root->right);
}

int treeHeight(Node* root) {
    int left_height;
    int right_height;

    if (root == NULL) return 0;
    left_height = treeHeight(root->left);
    right_height = treeHeight(root->right);
    return 1 + (left_height > right_height ? left_height : right_height);
}

int countLeafNodes(Node* root) {
    if (root == NULL) return 0;
    if (root->left == NULL && root->right == NULL) return 1;
    return countLeafNodes(root->left) + countLeafNodes(root->right);
}

int countInternalNodes(Node* root) {
    if (root == NULL) return 0;
    if (root->left == NULL && root->right == NULL) return 0;
    return 1 + countInternalNodes(root->left) + countInternalNodes(root->right);
}