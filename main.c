#include <stdio.h>

#define MAX 100

int tree[MAX];
int n;

void preorder(int index) {
    if (index >= n)
        return;
    printf("%d ", tree[index]);
    preorder(2*index + 1);
    preorder(2*index + 2);
}

void inorder(int index) {
    if (index >= n)
        return;
    inorder(2*index + 1);
    printf("%d ", tree[index]);
    inorder(2*index + 2);
}

void postorder(int index) {
    if (index >= n)
        return;
    postorder(2*index + 1);
    postorder(2*index + 2);
    printf("%d ", tree[index]);
}

int main() {
    int i;

    printf("Enter number of nodes: ");
    scanf("%d", &n);

    printf("Enter %d elements: ", n);
    for (i = 0; i < n; i++)
        scanf("%d", &tree[i]);

    printf("Preorder traversal: ");
    preorder(0);
    printf("\n");

    printf("Inorder traversal: ");
    inorder(0);
    printf("\n");

    printf("Postorder traversal: ");
    postorder(0);
    printf("\n");

    return 0;
}
