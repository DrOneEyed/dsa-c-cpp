#include <stdio.h>
#include <string.h>
int main()
{
	int l = 0;
	int r = 0;
	int f = 1;
	char s[100];
	printf("Enter: ");
	scanf("%s", s);
	for(int i = 0; i<strlen(s); i++)
	{
		if(s[i] == '('){l++;}
		else if(s[i] == ')'){r++;}
		else{f = 0; break;}
	}
	if(l == r && f == 1){printf("1");}
	else if(l != r && f == 1){printf("-1");}
	else{printf("Invalid Input!");}
}
