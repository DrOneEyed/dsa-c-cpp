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
			if((p->next == NULL) || (p->key > p->next->key))
			{
				printf("%d", p->key);
				if(p->next != NULL){printf(", ");}	
			}
			p = p->next;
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
		printf("Enter The Marks: ");
		scanf("%d", &r);
		insert(r);
	}
	printf("Marks That Are Greater Than Marks On Their Right: ");
	disp();
	return 0;
}
