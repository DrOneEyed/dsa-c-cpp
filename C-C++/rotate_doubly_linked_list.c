#include <stdio.h>
#include <stdlib.h>

struct listNode
{
    int key;
    struct listNode *next;
    struct listNode *prev;
}*dl = NULL;

void insert(struct listNode **l, int s)
{
    struct listNode *temp;
    struct listNode *p = (struct listNode*) malloc(sizeof(struct listNode*));
    if(p == NULL)
    {
        printf("Overflow!");
        return;
    }
    p->key = s;
    if(*l == NULL)
    {
        p->next = NULL;
        p->prev = NULL;
        *l = p;
    }
    else
    {
        temp = *l;
        while(temp->next != NULL)
        {
            temp = temp->next;
        }
        temp->next = p;
        p->prev = temp;
        p->next = NULL;
    }
}

void disp(struct listNode **l)
{
    struct listNode *p;
    p = *l;
    while(p != NULL)
    {
        printf("%d ", p->key);
        p = p->next;
    }
}

void input(struct listNode **l)
{
    int n, i, num;
    scanf("%d", &n);
    for(i = 0; i<n; i++)
    {
        scanf("%d", &num);
        insert(l, num);
    }
}

void rotate_k_nodes(struct listNode **l)
{
    int k;
    scanf("%d", &k);
    if(k == 0)
    {
        return;
    }
    struct listNode *p = *l;
    int i = 1;
    while(i<k && p != NULL)
    {
        p = p->next;
        i++;
    }
    if(p == NULL)
    {
        return;
    }
    struct listNode *temp = p;
    while(p->next != NULL)
    {
        p = p->next;
    }
    p->next = *l;
    (*l)->prev = p;
    *l = temp->next;
    (*l)->prev = NULL;
    temp->next = NULL;
}

int main()
{
    input(&dl);
    rotate_k_nodes(&dl);
    disp(&dl);
    return 0;
}
