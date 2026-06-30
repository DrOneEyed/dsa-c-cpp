/*implementig two stacks in 1 aray
circular queue
queue implementaion unsing stack*/

#include <stdio.h>

struct stack
{
	int l[10];
	int t = -1;
	int len = 10;
};

void push(struct stack *s)
{
	if(s->t == s->len - 1){printf("Overflow!\n");}
	else
	{
		printf("Enter The Number To Be Inserted: ");
		s->t++;
		scanf("%d", &s->l[s->t]);
		printf("Inserted Into The Array!\n\n");
	}
}
void pop(struct stack *s)
{
	if(s->t == -1){printf("Underflow!\n");}
	else
	{
		printf("Poped Element = %d\n\n", s->l[s->t]);
		s->t--;
	}
}
void show(struct stack *s)
{
	int i;
	for(i = 0; i<=s->t; i++)
	{
		printf("%d ", s->l[i]);
	}
	printf("\n\n");
}
int main()
{
	stack s;
	int c;
	int f = 1;
	while(f!=0)
	{
		printf("Enter The Number Coresponding To Your Required Function!");
		printf("\n\t1) Push\n\t2) Pop\n\t3) Show\n\t4) Exit\nEnter: ");
		scanf("%d", &c);
		switch(c)
		{
			case 1:
				push(&s);
				break;
			case 2:
				pop(&s);
				break;
			case 3:
				show(&s);
				break;
			case 4:
				f = 0;
				break;
			default:
				break;
		}
	}
}
