#include <stdio.h>
#include <stdlib.h>

struct listNode
{
	int key;
	struct listNode *next;
}*l = NULL;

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

int input(struct listNode **l)
{
	int n, i, num;
	printf("Enter The Number Of Elements: ");
	scanf("%d", &n);
	for(i = 0; i<n; i++)
	{
		printf("Enter The Number: ");
		scanf("%d", &num);
		insert(l, num);
	}
	return n;
}

void sea(struct listNode **l, int n, int arr[3], int len)
{
	struct listNode *p;
	p = *l;
	int b = 0, e = -1, n_len = 1, i = 0;
	if(p == NULL){printf("Underflow!\n");}
	else
	{
		for(i = 0; i<=len-1; i++)
		{
			if(p->key == n && e >= b)
			{
				e++;
				n_len++;
			}
			else if(p->key == n)
			{
				e = b;
			}
			else if(e == -1)
			{
				b++;
			}
			p = p->next;
		}
	}
	arr[0] = b;
	arr[1] = e;
	arr[2] = n_len;
}

void disp(struct listNode **l, int len)
{
	int n, arr[3];
	printf("Enter The Number To Searched: ");
	scanf("%d", &n);
	struct listNode *p;
	p = *l;
	if(p == NULL){printf("Underflow!\n");}
	else
	{
		sea(l, n, arr, len);
		if(arr[2] == 1)
		{
			printf("Since The Numbers Do Not Form A Flat Plane\nThe Number Was Found At: %d\n", arr[0]);
		}
		else
		{
			printf("Starting Index: %d\nEnding Index: %d\nLenght: %d\n", arr[0], arr[1], arr[2]);
		}
	}
}

int main()
{
	int len = input(&l);
	disp(&l, len);
	return 0;
}
