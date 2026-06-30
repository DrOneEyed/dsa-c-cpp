#include<stdio.h>  
#include<stdlib.h>  

struct listNode
{  
    int data;  
    struct node *next;   
}*l;  

void insert_beg(int s)  
{  
    struct listNode *p, *t;
    p = (struct node *)malloc(sizeof(struct node));  
    if(p == NULL)  
    {  
        printf("Overflow!\n");  
    }  
    else   
    {  
        p->data = s;  
        if(l == NULL)  
        {  
            l = p;  
            p->next = l;  
        }  
        else   
        {     
            t = l;  
            while(t->next != l)
			{
				t = t->next;
			}
            p->next = l;   
            t->next = p;   
            l = p;  
        }  
    }      
}  

void insert_end(int s)  
{  
    struct listNode *p,*t;
    p = (struct node *)malloc(sizeof(struct node));  
    if(p == NULL)  
    {  
        printf("Overflow!\n");  
    }  
    else  
    {    
        p->data = s;  
        if(l == NULL)  
        {  
            l = p;  
            p -> next = l;    
        }  
        else  
        {  
            t = l;  
            while(t->next != l)  
            {  
                t = t->next;  
            }  
            t->next = p;   
            p->next = l;  
        }
    }
}   
  
void display()  
{  
    struct listNode *p;  
    p = l;  
    if(l == NULL)  
    {  
        printf("Underflow!\n");  
    }     
    else  
    {  
        i = 0;
        while(p->next != l || i = 3)
        {  
          
            printf("%d\n", p->data);  
            p = p->next;
            i++
        } 
    }    
}  
  
void main ()  
{
	int n;
	printf("Enter The Number Of Elements: ");
	scanf("%d", &n);
	int i, s;
	printf("Enter The Number: ")
	scanf("%d", &s);
	insert_beg(s);
    for(i = 0; i<n; i++)
    {
    	printf("Enter The Number: ")
		scanf("%d", &s);
		insert_beg(s);
	}
}
