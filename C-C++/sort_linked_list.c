#include <stdio.h>
#include <stdlib.h>

struct listNode
{
	int key;
	struct listNode *next;
}*A = NULL, *B = NULL, *C = NULL;

void insert(struct listNode **l, int s)
{
	struct listNode *p, *t;
	p = (struct listNode*) malloc(sizeof(struct listNode*));
	if(p == NULL){printf("Overflow\n");}
	else
	{
		p->key = s;
		if(*l == NULL)
		{
			p->next = NULL;
			*l = p;
		}
		else
		{
			t = *l;
			while(t->next != NULL)
			{
				t = t->next;
			}
			t->next = p;
			p->next = NULL;
		}
	}	
}

void input(struct listNode **l, char sec)
{
	int n, i, num;
	printf("Enter The Number Of Students In Class %c: ", sec);
	scanf("%d", &n);
	for(i = 0; i<n; i++)
	{
		printf("Enter The Height: ");
		scanf("%d", &num);
		insert(l, num);
	}
}

void disp(struct listNode **l)
{
	struct listNode *p;
	p = *l;
	if(p == NULL){printf("Underflow!\n");}
	else
	{
		while(p != NULL)
		{
			printf("%d", p->key);
			p = p->next;
			if(p != NULL){printf(", ");}
		}
		printf("\n");
	}
}

void merge(struct listNode *a, struct listNode *b, struct listNode **c)
{
	while(a != NULL && b != NULL)
	{
		if(a->key <= b->key)
		{
			insert(c, a->key);
			a = a->next;
		}
		else
		{
			insert(c, b->key);
			b = b->next;
		}
	}
	while(a != NULL)
	{
		insert(c, a->key);
		a = a->next;
	}
	while(b != NULL)
	{
		insert(c, b->key);
		b = b->next;
	}
}

void sort(struct listNode **l)
{
	struct listNode *p, *t;
	t = *l;
	int temp;
	while(t != NULL)
	{
		p = t->next;
		while(p != NULL)
		{
			if(t->key < p->key)
			{
				temp = t->key;
				t->key = p->key;
				p->key = temp;
			}
			p = p->next;
		}
		t = t->next;
	}	
}

int main()
{
	input(&A, 'A');
	input(&B, 'B');
	merge(A, B, &C);
	disp(&C);
	sort(&C);
	disp(&C);
	return 0;
}
