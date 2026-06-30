#include <stdio.h>

struct stack
{
	int l[10];
	int len;
	int t;
	int count;
};

void push(struct stack *s, int c)
{
	s->t++;
	s->l[s->t] = c;
}

int pop(struct stack *s)
{
	int num = s->l[s->t];
	s->t--;
	return num;
}

int empty(struct stack *s1, struct stack *s2)
{
	if(s1->t == -1 && s2->t == -1){return 1;}
	else{return 0;}
}

void enqueue(struct stack *s)
{
	if(s->t == s->len - 1){printf("Overflow!\n");}
	else
	{
		int num;
		printf("Enter The Number To Be Inserted: ");
		scanf("%d", &num);
		push(s, num);
		s->count++;
		printf("Inserted Into The Queue!\n\n");
	}
}

void dequeue(struct stack *s1, struct stack *s2)
{
	if(empty(s1, s2))
	{
		printf("Underflow!\n");
	}
	else
	{
		int i;
		for(i = 0; i<s1->count; i++)
		{
			int num = pop(s1);
			push(s2, num);
		}
		int dque = pop(s2);
		s1->count--;
		printf("Dequeued Element = %d\n", dque);
		for(i = 0; i<s1->count; i++)
		{
			int num = pop(s2);
			push(s1, num);
		}
	}
}

void peek(struct stack *s)
{
	printf("Element At The Front = %d\n", s->l[0]);
}

int main()
{
	struct stack s1 = {.len = 10, .t = -1, .count = 0};
	struct stack s2 = {.len = 10, .t = -1, .count = 0};
	int c;
	int f = 1;
	while(f!=0)
	{
		printf("Enter The Number Coresponding To Your Required Function!");
		printf("\n\t1) Enqueue\n\t2) Dequeue\n\t3) Peek\n\t4) Is Empty?\n\t5) Exit\nEnter: ");
		scanf("%d", &c);
		switch(c)
		{
			case 1:
				enqueue(&s1);
				break;
			case 2:
				dequeue(&s1, &s2);
				break;
			case 3:
				peek(&s1);
				break;
			case 4:
				if(empty(&s1, &s2)){printf("Is Empty!\n");}
				else{printf("Is Not Empty!\n");}
				break;
			case 5:
				f = 0;
				break;
			default:
				break;
		}
	}
	return 0;
}
