#include"commom.h"

//节点结构体
struct elem
{
	void* val;
	elem* next;
};

//head结构体
struct Tt
{
	int sum;
	elem* head;
};


//初始化
T InitStack(void)
{
	T s;
	s = (T)malloc(sizeof(Tt));
	s->sum = 0;
	s->head = NULL;
	return s;
}

//入栈
void Push(T t, void* num)
{
	//链式不需要判满
	elem* k;
	k= (elem*)malloc(sizeof(elem));
	assert(t);
	k->val = num;
	k->next = t->head;
	t->head = k;
	t->sum++;
}
//出栈
void Pop(T t)
{
	void* num;
	assert(t);
	assert(t->sum > 0);
	num = t->head->val;
	elem* temp;
	temp = t->head;
	t->head = temp->next;
	free(temp);
	t->sum--;
}

//取栈顶
void* Get_T(T t)
{
	void* num;
	assert(t);
	assert(t->sum > 0);
	num = t->head->val;
	return num;
}

//显示
void Print(T t)
{
	if (t->sum == 0)
	{
		printf("NULL\n");
	}
	else
	{
		int i = 1;
		elem* k;
		k = t->head;
		printf("当前栈:");
		for (i; i <= t->sum; i++)
		{
			printf("%d\t", *((int*)(k->val)));
			k = k->next;
		}
	}
}
