#include <stdio.h>
#include <string.h>
#include <ctype.h>
#include <math.h>

struct stack
{
	int len = 10;
	int l[100]; 
	int t = -1;
};

void push(struct stack *s, char c)
{
	s->t++;
	s->l[s->t] = c;
}

void push(struct stack *s, int c)
{
	s->t++;
	s->l[s->t] = c;
}

int pop(struct stack *s)
{
	if(s->t == -1){return 0;}
	else{return s->l[s->t--];}
}

int main()
{
	stack s;
	char pfix[100];
	printf("Enter The Infix Expression: ");
	scanf("%s", pfix);
	for(int i = 0; i<strlen(pfix); i++)
	{
		if(isdigit(pfix[i])){push(&s, pfix[i]-'0');}
		else
		{
			int b = pop(&s);
			int a = pop(&s);
			int sol;
			switch(pfix[i])
			{
				case '-':
					sol = a-b;
					break;
				case '+':
					sol = a+b;
					break;
				case '/':
					sol = a/b;
					break;
				case '*':
					sol = a*b;
					break;
				case '^':
					sol = pow(a,b);
					break;
				default:
					break;
			}
			push(&s, sol);
		}
	}
	printf("Ans = %d", pop(&s));
}
