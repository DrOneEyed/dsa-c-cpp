#include <stdio.h>
#include <stdlib.h>

struct expNode
{
	int c;
	int xpow;
	struct expNode *next;
};

void insert(struct expNode **l, int c, int xpow)
{
	struct expNode *p, *t;
	p = (struct expNode*) malloc(sizeof(struct expNode*));
	p->c = c;
	p->xpow = xpow;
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

void disp(struct expNode *l)
{
	struct expNode *p;
	p = l;
	if(p == NULL){printf("Underflow!\n");}
	else
	{
		while(p != NULL)
		{
			printf("%dx^%d", p->c, p->xpow);
			p = p->next;
			if(p != NULL){printf(" + ");}
		}
		printf("\n");
	}
}

void exp_add(struct expNode *e1, struct expNode *e2, struct expNode *add_exp)
{
	while(e1->next && e2->next)
	{
		if(e1->xpow == e2->xpow)
		{
			add_exp->xpow = e1->xpow;
			add_exp->c = e1->c + e2->c;
			e1 = e1->next;
			e2 = e2->next;
		}
		else if(e1->xpow > e2->xpow)
		{
			add_exp->xpow = e1->xpow;
			add_exp->c = e1->c;
			e1 = e1->next;
		}
		else if(e1->xpow < e2->xpow)
		{
			add_exp->xpow = e2->xpow;
			add_exp->c = e2->c;
			e2 = e2->next;
		}
		add_exp->next = (struct expNode*) malloc(sizeof(struct expNode));
		add_exp = add_exp->next;
		add_exp->next = NULL;
	}
	while(e1->next || e2->next)
	{
		if(e1->next)
		{
			add_exp->xpow = e1->xpow;
			add_exp->c = e1->c;
			e1 = e1->next;
		}
		if(e2->next)
		{
			add_exp->xpow = e2->xpow;
			add_exp->c = e2->c;
			e2 = e2->next;
		}
		add_exp->next = (struct expNode*) malloc(sizeof(struct expNode));
		add_exp = add_exp->next;
		add_exp->next = NULL;
	}
}

void exp_sub(struct expNode *e1, struct expNode *e2, struct expNode *exp)
{
	while(e1->next && e2->next)
	{
		if(e1->xpow == e2->xpow)
		{
			exp->xpow = e1->xpow;
			exp->c = e1->c - e2->c;
			e1 = e1->next;
			e2 = e2->next;
		}
		else if(e1->xpow > e2->xpow)
		{
			exp->xpow = e1->xpow;
			exp->c = e1->c;
			e1 = e1->next;
		}
		else if(e1->xpow < e2->xpow)
		{
			exp->xpow = e2->xpow;
			exp->c = -e2->c;
			e2 = e2->next;
		}
		exp->next = (struct expNode*) malloc(sizeof(struct expNode));
		exp = exp->next;
		exp->next = NULL;
	}
	while(e1->next || e2->next)
	{
		if(e1->next)
		{
			exp->xpow = e1->xpow;
			exp->c = e1->c;
			e1 = e1->next;
		}
		if(e2->next)
		{
			exp->xpow = e2->xpow;
			exp->c = -e2->c;
			e2 = e2->next;
		}
		exp->next = (struct expNode*) malloc(sizeof(struct expNode));
		exp = exp->next;
		exp->next = NULL;
	}
}

int main()
{
	struct expNode *exp1 = NULL;
	struct expNode *exp2 = NULL;
	int n, i, c, xpow;
	printf("Enter The Number Of Terms In 1st Expresion: ");
	scanf("%d", &n);
	for(i = 0; i<n; i++)
	{
		printf("Enter The Power Of x: ");
		scanf("%d", &xpow);
		printf("Enter The Coefficient corresponding To x^%d: ", xpow);
		scanf("%d", &c);
		insert(&exp1, c, xpow);
	}
	printf("Enter The Number Of Terms In 2nd Expresion: ");
	scanf("%d", &n);
	for(i = 0; i<n; i++)
	{
		printf("Enter The Power Of x: ");
		scanf("%d", &xpow);
		printf("Enter The Coefficient corresponding To x^%d: ", xpow);
		scanf("%d", &c);
		insert(&exp2, c, xpow);
	}
	struct expNode *add_exp = (struct expNode*) malloc(sizeof(struct expNode));
	exp_add(exp1, exp2, add_exp);
	disp(add_exp);
	struct expNode *sub_exp = (struct expNode*) malloc(sizeof(struct expNode));
	exp_sub(exp1, exp2, add_exp);
	disp(sub_exp);
	return 0;
}
