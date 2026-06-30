#include <stdio.h>

struct queue
{
	int l[10];
	int len;
	int f;
	int r;
};

int empty(struct queue *q)
{
	if(q->f == -1){return 1;}
	else{return 0;}
}

void enqueue(struct queue *q)
{
	if((q->f == q->r+1) || ((q->f == 0) && (q->r == q->len - 1))){printf("Overflow!\n");}
	else if(q->f == -1)
	{
		q->f = 0;
		q->r++;
		printf("Enter The Item To Enqueue: ");
		scanf("%d", &q->l[q->r]);
	}
	else if(q->f != 0 && q->r == q->len - 1)
	{
		q->r = 0;
		printf("Enter The Item To Enqueue: ");
		scanf("%d", &q->l[q->r]);
	}
	else
	{
		q->r++;
		printf("Enter The Item To Enqueue: ");
		scanf("%d", &q->l[q->r]);
	}
}

void dequeue(struct queue *q)
{
	if(empty(q))
	{
		printf("Underflow!\n");
		return;
	}
	printf("Dequeued Element = %d\n", q->l[q->f]);
	if(q->f == q->r)
	{
		q->f = -1;
		q->r = -1;
	}
	else if(q->f == q->len - 1){q->f = 0;}
	else{q->f++;}
}

void peek(struct queue *q)
{
	printf("Element At The Front = %d\n", q->l[q->f]);
}

int main()
{
	struct queue q = {.len = 10, .f = -1, .r = -1};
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
				enqueue(&q);
				break;
			case 2:
				dequeue(&q);
				break;
			case 3:
				peek(&q);
				break;
			case 4:
				if(empty(&q)){printf("Is Empty!\n");}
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
