#include<iostream>
#include<cstdlib>
#include<ctime>
using namespace std;


void Clearscreen()
{
#ifdef _WIN64
	system("cls");
#else
	system("clear");
#endif
}
int main() 
{
	srand(time(0));
	int Num = 0;
	int Guesstime = 0;
	int secretNumber = rand() % 100 + 1;
	cout << "=====猜数字游戏=====" << endl;
	while(Num != secretNumber)
	{
		cout << "请输入数字：" << endl;
		cin >> Num;
		Guesstime++;
		if (Num == secretNumber)
		{
			cout << "你猜对了！" << endl;
			break;
		}
		else if (Num > secretNumber)
		{
			cout << "太大了" << endl;
		}
		else
		{
			cout << "太小了" << endl;
		}
	}
	Clearscreen();
	cout << "你一共猜了" << Guesstime << "次" << endl;
	cout << "正确答案是：" << secretNumber << endl;
	return 0;
	system("pause");
}