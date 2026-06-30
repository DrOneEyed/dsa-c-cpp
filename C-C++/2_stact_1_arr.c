/*implementig two stacks in 1 aray
circular queue
queue implementaion unsing stack*/

#include <stdio.h>

struct stack
{
	int l[10];
	int len;
	int t;
	int t2;
};

void push1(struct stack *s)
{
	if(s->t == s->t2 - 1){printf("Overflow!\n");}
	else
	{
		printf("Enter The Number To Be Inserted: ");
		s->t++;
		scanf("%d", &s->l[s->t]);
		printf("Inserted Into The Stack 1!\n\n");
	}
}

void push2(struct stack *s)
{
	if(s->t == s->t2 - 1){printf("Overflow!\n");}
	else
	{
		printf("Enter The Number To Be Inserted: ");
		s->t2--;
		scanf("%d", &s->l[s->t2]);
		printf("Inserted Into The Stack 2!\n\n");
	}
}

void pop1(struct stack *s)
{
	if(s->t == -1){printf("Underflow!\n");}
	else
	{
		printf("Poped Element From Stack 1 = %d\n\n", s->l[s->t]);
		s->t--;
	}
}

void pop2(struct stack *s)
{
	if(s->t2 == s->len){printf("Underflow!\n");}
	else
	{
		printf("Poped Element From Stack 2 = %d\n\n", s->l[s->t2]);
		s->t2++;
	}
}
void show1(struct stack *s)
{
	int i;
	for(i = s->t; i>= 0; i--)
	{
		printf("%d ", s->l[i]);
	}
	printf("\n\n");
}

void show2(struct stack *s)
{
	int i;
	for(i = s->t2; i < s->len; i++)
	{
		printf("%d ", s->l[i]);
	}
	printf("\n\n");
}

int main()
{
	struct stack s = {.len = 10, .t = -1, .t2 = 10};
	int c;
	int f = 1;
	while(f!=0)
	{
		printf("Enter The Number Coresponding To Your Required Function!");
		printf("\n\t1) Push In Stack 1\n\t2) Pop From Stack 1\n\t3) Show The Stack 1\n\t4) Push In Stack 2\n\t5) Pop From Stack 2\n\t6) Show The Stack 2\n\t7) Exit\nEnter: ");
		scanf("%d", &c);
		switch(c)
		{
			case 1:
				push1(&s);
				break;
			case 2:
				pop1(&s);
				break;
			case 3:
				show1(&s);
				break;
			case 4:
				push2(&s);
				break;
			case 5:
				pop2(&s);
				break;
			case 6:
				show2(&s);
				break;
			case 7:
				f = 0;
				break;
			default:
				break;
		}
	}
	return 0;
}
