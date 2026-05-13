#include"q.h"
#include<assert.h>


struct node* front;
struct node* rear;
struct node* temp;


//初始化
void create()
{
	front = NULL;
	rear = NULL;
}

//判空
int isEmpty()
{
	if (rear == NULL)
	{
		return 0;
	}
}

//入队
void inquene(void* x)
{
	if (rear == NULL)
	{
		rear = (node*)malloc(sizeof(node));
		assert(rear != NULL);
		rear->data = x;
		rear->pre = NULL;
		rear->next = NULL;
		front = rear;
	}
	else
	{
		temp = (node*)malloc(sizeof(node));
		assert(temp != NULL);
		temp->data = x;
		rear->next = temp;
		temp->pre = rear;
		temp->next = NULL;
		rear = temp;
	}
}

//出队
void outquene()
{
	if (front == NULL)
	{
		printf("error:NULL");
		exit(0);
	}
	else if (front == rear)
	{
		node* t = rear;
		free(t);
		rear = front = NULL;
	}
	else
	{
		node* t = front;
		void* val = front->data;
		front = front->next;
		front->pre = NULL;
		free(t);
	}
}

//求队长
int size()
{
	int count = 0;
	node* p = front;
	while (p != NULL)
	{
		count++;
		p = p->next;
	}
	return count;
}

//取队头
void* getHead()
{
	if (rear == NULL)
	{
		printf("NULL");
		exit(0);
	}
	else
	{
		void* val = front->data;
		return val;
	}
}

//显示
void print()
{
	node* p = rear;
	printf("队尾->\t");
	while (p != NULL)
	{
		printf("%d\t", (*(int*)(p->data)));
		p = p->pre;
	}
}