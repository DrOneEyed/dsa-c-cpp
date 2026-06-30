#include <stdio.h>
#include <string.h>
#include <ctype.h>

struct stack
{
	int len = 100;
	char l[100]; 
	int t = -1;
};

void push(struct stack *s, char c)
{
	s->t++;
	s->l[s->t] = c;
}

int pop(struct stack *s)
{
	return s->l[s->t--];
}

int sign_order(char sign)
{
	if(sign == '^'){return 3;}
	if(sign == '*' || sign == '/'){return 2;}
	if(sign == '+' || sign == '-'){return 1;}
	else{return 0;}
}
int main()
{
	stack s;
	char ifix[100], pfix[100];
	printf("Enter The Infix Expression: ");
	scanf("%s", ifix);
	int k = 0;
	push(&s, '!');
	for(int i = 0; i<strlen(ifix); i++)
	{
		if(ifix[i] == '('){push(&s, ifix[i]);}
		else if(isalnum(ifix[i])){pfix[k++] = ifix[i];pfix[k++] = ' ';}
		else if(ifix[i] == ')')
		{
			while(s.l[s.t] != '(')
			{
				pfix[k++] = pop(&s);
				pfix[k++] = ' ';
			}
			pop(&s);
		}
		else
		{
			while(sign_order(s.l[s.t]) >= sign_order(ifix[i]))
			{
				pfix[k++] = pop(&s);
				pfix[k++] = ' ';
			}
			push(&s, ifix[i]);
		}
	}
	while(s.l[s.t] != '!')
	{
		pfix[k++] = pop(&s);
	}
	pfix[k] = '\0';
	printf("Postfix Expression = %s", pfix);
	return 0;
}
