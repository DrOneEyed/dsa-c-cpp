#include <stdio.h>
#include <stdlib.h>

struct listNode
{
	int key;
	struct listNode *next;
}*l = NULL;

void insert(int s)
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

void sort()
{
	struct listNode *p, *t;
	t = l;
	int temp;
	while(t != NULL)
	{
		p = t->next;
		while(p != NULL)
		{
			if(t->key > p->key)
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

void dupli_remove()
{
	struct listNode *p, *t;
	p = l;
	if(p == NULL){printf("Underflow!\n");}
	else
	{
		while(p->next != NULL)
		{
			if(p->key == p->next->key)
			{
				t = p->next->next;
				p->next = t;
			}
			else{p = p->next;}
		}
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
		insert(r);
	}
	sort();
	dupli_remove();
	printf("Roll Numbers Of Students Who Were Present: ");
	disp();
	return 0;
}
