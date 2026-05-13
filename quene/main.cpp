#include"q.h"


int main(void)
{
	create();
	int a = 1, b = 2, c = 3, d = 4, e = 5, f = 6;
	inquene(&a);
	inquene(&b);
	inquene(&c);
	inquene(&d);
	inquene(&e);
	inquene(&f);
	print();
	printf("\n队头:%d\n", *(int*)getHead());
	printf("队长:%d\n", size());

	for (int i = 0; i < 5; i++)
		outquene();

	printf("\n");
	print();


	return 0;
}