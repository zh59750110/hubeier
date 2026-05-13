#ifndef _QUENE_
#define _QUENE_


#include<stdio.h>
#include<stdlib.h>


//双向队列
struct node
{
	void* data;
	node* pre;
	node* next;
};


//function

//初始化
extern void create();
//入队
extern void inquene(void*);
//出队
extern void outquene();
//求队长
extern int size();
//取队头
extern void* getHead();
//判空
extern int isEmpty();
//显示
extern void print();


#endif 