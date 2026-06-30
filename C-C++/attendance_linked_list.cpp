#include <stdio.h>
#include <stdlib.h>

struct listNode
{
	int key;
	struct listNode *next;
}*l = NULL;

int sea(int s)
{
	struct listNode *p;
	bool f = false;
	p = l;
	if(p == NULL){printf("Underflow\n");}
	else
	{
		
		int i = 0;
		while(p != NULL)
		{
			if(p->key == s){printf("%d Was Found At Index %d!\n", s, i+1); f = true;}
			i++;
			p = p->next;
		}
		if(f == false){printf("%d Is Not Present In The List!\n", s);}
	}
}

void insert_spe(int index, int s)
{
	struct listNode *p, *t;
	p = (struct listNode*) malloc(sizeof(struct listMode*));
	if(p == NULL){printf("Overflow\n");}
	else
	{
		p->key = s;
		t = l;
		int i;
		bool f = true;
		for(i = 0; i<index; i++)
		{
			t = t->next;
			if(t == NULL){printf("Overflow\n"); f = false; break;}
		}
		if(f)
		{
			p->next = t->next;
			t->next = p;
			printf("Insertion Complete!\n");
		}
	}
}

void insert_end(int s)
{
	struct listNode *p, *t;
	p = (struct listNode*) malloc(sizeof(struct listNode*));
	if(p == NULL){printf("Overflow\n");}
	else
	{
		p->key = s;
		if(l == NULL)
		{
			p->next = NULL;
			l = p;
		}
		else
		{
			t = l;
			while(t->next != NULL)
			{
				t = t->next;
			}
			t->next = p;
			p->next = NULL;
		}
		printf("Insertion Complete!\n");
	}
}

void del(int index)
{
	struct listNode *p, *t;
	p = (struct listNode*) malloc(sizeof(struct listNode*));
	p = l;
	if(index == 0)
	{
		printf("Deleted Element = %d\n", p->key);
		l = p->next;
	}
	else
	{
		int i;
		bool f = true;
		for(i = 0; i<index; i++)
		{
			t = p;
			p = p->next;
			if(p == NULL){printf("Index Not Present!\n"); f = false; break;}
		}
		if(f)
		{
			printf("Deleted Element = %d\n", p->key);
			t->next = p->next;
		}
	}
}

void disp()
{
	struct listNode *p;
	p = l;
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

int main()
{
	int n, i;
	printf("Enter The Number Of Students: ");
	scanf("%d", &n);
	for(i = 0; i<n; i++)
	{
		int r;
		printf("Enter The Roll Number: ");
		scanf("%d", &r);
		insert_end(r);
	}
	return 0;
}
