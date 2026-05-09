#include"commom.h"

int main(void)
{
    T stk;
    stk = InitStack();

    int a = 1, b = 2, c = 3, d = 4, e=5, f = 6;
    Push(stk, &a);
    Push(stk, &b);
    Push(stk, &c);
    Push(stk, &d);
    Push(stk, &e);
    Push(stk, &f);
    Print(stk);

    printf("\n");

    printf("µ±Ç°Õ»¶¥:%d\n", (*(int*)Get_T(stk)));  //È¡Õ»¶¥

    Pop(stk);
    Print(stk);


    return 0;
}