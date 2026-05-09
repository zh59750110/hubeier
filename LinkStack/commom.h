#ifndef STACK_
#define STACK_


#include<stdio.h>
#include<stdlib.h>
#include <assert.h>


typedef struct Tt* T;   //告知编译器可以先使用T

//用到的函数
//初始化.
extern T InitStack(void);
//入栈
extern void Push(T stack, void* val);
//出栈
extern void Pop(T stack);
//取栈顶
extern void* Get_T(T stack);
//显示
extern void Print(T stack);


#endif