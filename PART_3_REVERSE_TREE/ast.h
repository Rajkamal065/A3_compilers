#ifndef AST_H
#define AST_H

typedef struct Node {
    char* name;
    struct Node* left;
    struct Node* right;
} Node;

Node* createNode(char* name, Node* left, Node* right);
void printReverse(Node* root, int level);
int countNodes(Node* root);
int treeHeight(Node* root);
int countLeafNodes(Node* root);
int countInternalNodes(Node* root);

#endif