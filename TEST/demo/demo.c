#include<stdio.h>
#include<stdlib.h>
#include<time.h>
int main()
{
	// 生成 [a, b] 之间的随机整数（a ≤ b）
	//int rand_num = a + rand() % (b - a + 1);
	srand((unsigned int)time(NULL));
	for (int i = 0; i < 200000000; i++)
	{
		//伪随机数
	    printf("%d\n",rand());
	}
}