#include <stdio.h>
#include <stdlib.h>

struct btNode
{
    int key;
    struct btNode *left;
    struct btNode *right;
}*bt = NULL;

struct btNode* insert(struct btNode *l, int s)
{
    struct btNode *p = (struct btNode*) malloc(sizeof(struct btNode*));
    p->key = s;
    p->left = p->right = NULL;
    if(l == NULL)
    {
        return p;
    }
    else
    {
        if(s < (l)->key)
        {
            (l)->left = insert((l)->left, s);
        }
        else if(s > (l)->key)
        {
            (l)->right = insert((l)->right, s);
        }
    }
    return l;
}

void input(struct btNode *l)
{
    int n, i, num;
    scanf("%d", &n);
    scanf("%d", &num);
    l = insert(l, num);
    for(i = 1; i<n; i++)
    {
        scanf("%d", &num);
        insert(l, num);
    }
}

void inorder_trav(struct btNode *l)
{
    if(l != NULL)
    {
        inorder_trav(l->left);
        printf("%d ", l->key);
        inorder_trav(l->right);
    }
}

int main()
{
    input(bt);
    inorder_trav(bt);
    return 0;
}
