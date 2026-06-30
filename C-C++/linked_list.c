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
	char f = 'f';
	p = l;
	if(p == NULL){printf("Underflow\n");}
	else
	{
		
		int i = 0;
		while(p != NULL)
		{
			if(p->key == s){printf("%d Was Found At Index %d!\n", s, i+1); f = 't';}
			i++;
			p = p->next;
		}
		if(f == 'f'){printf("%d Is Not Present In The List!\n", s);}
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
		char f = 't';
		for(i = 0; i<index; i++)
		{
			t = t->next;
			if(t == NULL){printf("Overflow\n"); f = 'f'; break;}
		}
		if(f == 't')
		{
			p->next = t->next;
			t->next = p;
			printf("Insertion Complete!\n");
		}
	}
}

void insert_beg(int s)
{
	struct listNode *p;
	p = (struct listNode*) malloc(sizeof(struct listNode*));
	if(p == NULL){printf("Overflow\n");}
	else
	{
		p->key = s;
		p->next = l;
		l = p;
		printf("Insertion Complete!\n");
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
		char f = 't';
		for(i = 0; i<index; i++)
		{
			t = p;
			p = p->next;
			if(p == NULL){printf("Index Not Present!\n"); f = 'f'; break;}
		}
		if(f == 't')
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
	int c;
	char f = 't';
	while(f == 't')
	{
		printf("Enter The Number Coresponding To Your Required Function!");
		printf("\n\t1) Search For Element\n\t2) Insert At Specified Index\n\t3) Insert At Beginning\n\t4) Insert At End\n\t5) Delete From Specified Location\n\t6)Display The List\n\t7)Exit!\nEnter: ");
		scanf("%d", &c);
		int index, val;
		switch(c)
		{
			case 1:
				printf("Enter The Element To Be Searched: ");
				scanf("%d", &val);
				sea(val);
				break;
			case 2:
				printf("Enter The Element Should Be Added: ");
				scanf("%d", &val);
				printf("Enter The Index After Which The Element Should Be Added: ");
				scanf("%d", &index);
				insert_spe(index-1, val);
				break;
			case 3:
				printf("Enter The Element To Be Added At The Beginning: ");
				scanf("%d", &val);
				insert_beg(val);
				break;
			case 4:
				printf("Enter The Element To Be Added At The End: ");
				scanf("%d", &val);
				insert_end(val);
				break;
			case 5:
				printf("Current List: ");
				disp();
				printf("Enter The Index Of Element To Be Deleted: ");
				scanf("%d", &index);
				del(index-1);
				break;
			case 6:
				printf("Current List: ");
				disp();
				break;
			case 7:
				f = 'f';
				break;
			default:
				break;
		}
	}
	return 0;
}
