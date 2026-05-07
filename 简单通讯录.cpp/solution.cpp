#include<iostream>
#include<string.h>

#define MAX 100
using namespace std;  //std::

//联系人结构体
typedef struct Person
{
	string Name;
	char sex[2];
	string phone;
	string address;
}P1;

//通讯录结构体.
typedef struct phoneBook
{
	P1 personteam[MAX];  //保存联系人数组.
	int MaxSize;   //当前联系人个数.
}P2;

// 打印菜单.
static void showMenu()
{
	cout << "***********************" << endl;
	cout << "*****1.添加联系人.*****" << endl;
	cout << "*****2.显示联系人.*****" << endl;
	cout << "*****3.删除联系人.*****" << endl;
	cout << "*****4.查找联系人.*****" << endl;
	cout << "*****5.修改联系人.*****" << endl;
	cout << "*****6.清空通讯录.*****" << endl;
	cout << "*****0.退出通讯录.*****" << endl;
	cout << "***********************" << endl;
}

//初始化联系人结构体
static void InitP(P1* abs)
{
	abs->Name = "NULL";
	strcpy(abs->sex, "无");
	abs->phone = "0";
	abs->address = "无";
}

//添加联系人
static void addPerson(P2* Kat)
{
	if (Kat->MaxSize == MAX)
		cout << "FULLED" << endl;
	else
	{
		cout << "输入姓名" << endl;
		cin >> Kat->personteam[Kat->MaxSize].Name;
		cout << "输入性别" << endl;
		cin >> Kat->personteam[Kat->MaxSize].sex;
		cout << "输入电话号码." << endl;
		cin >> Kat->personteam[Kat->MaxSize].phone;
		cout << "输入地址." << endl;
		cin >> Kat->personteam[Kat->MaxSize].address;

		Kat->MaxSize++;
	}
	system("cls");
}

//显示联系人
static void showPerson(P2* Kat)
{
	if (Kat->MaxSize == 0)
	{
		cout << "NULL" << endl;
	}
	else
	{
		for (int i = 0; i < Kat->MaxSize; i++)
		{
			cout << Kat->personteam[i].Name << "\t";
			cout << Kat->personteam[i].sex << "\t";
			cout << Kat->personteam[i].phone << "\t\t";
			cout << Kat->personteam[i].address << endl;
		}
	}
	system("pause");
	system("cls");
}

//删除联系人
static void dePerson(P2* Kat)
{
	string deName;
	if (Kat->MaxSize == 0)
	{
		cout << "NULL" << endl;
	}
	else
	{
		cout << "请输入想要删除的联系人." << endl;
		cin >> deName;
		
		int i = 0;
		for (i; i < Kat->MaxSize; i++)
		{
			if (deName == Kat->personteam[i].Name)
			{
				break;
			}
		}							//比较,先查找再删除.

		if (i == Kat->MaxSize)         //遍历完了也没找到相同的.
		{
			cout << "查无此人." << endl;
		}
		else
		{
			Kat->MaxSize--;
			if (Kat->MaxSize == 0)
			{
				cout << "删除完成." << endl;
			}
			else
			{
				for (i; i <= Kat->MaxSize; i++)
				{
					Kat->personteam[i] = Kat->personteam[i + 1];
				}
				cout << "删除完成." << endl;
			}
		}
	}
	system("pause");
	system("cls");
}

//查找联系人.
static void	FiPerson(P2* Kat)
{
	if (Kat->MaxSize == 0)
	{
		cout << "NULL" << endl;
	}
	else
	{
		string deName;
		cout << "请输入想查找的联系人." << endl;
		cin >> deName;

		int i = 0;
		for (i; i < Kat->MaxSize; i++)
		{
			if (deName == Kat->personteam[i].Name)
			{
				break;
			}
		}
		if (i == Kat->MaxSize)         //遍历完了未查找到.
		{
			cout << "此人不存在." << endl;
		}
		else
		{
			cout << "查找成功." << endl;
			cout << Kat->personteam[i].Name << "\t";
			cout << Kat->personteam[i].sex << "\t";
			cout << Kat->personteam[i].phone << "\t\t";
			cout << Kat->personteam[i].address << endl;
		}
	}
	system("pause");
	system("cls");
}

//修改联系人.
static void modifyPerson(P2* Kat)
{
	if (Kat->MaxSize == 0)
	{
		cout << "NULL" << endl;
	}
	else
	{
		string deName;
		cout << "请输入想修改的联系人." << endl;
		cin >> deName;

		int i = 0;
		for (i; i < Kat->MaxSize; i++)
		{
			if (deName == Kat->personteam[i].Name)
			{
				break;
			}
		}
		if (i == Kat->MaxSize)         //遍历完了未查找到.
		{
			cout << "此人不存在." << endl;
		}
		else
		{
			cout << "输入姓名" << endl;
			cin >> Kat->personteam[i].Name;
			cout << "输入性别" << endl;
			cin >> Kat->personteam[i].sex;
			cout << "输入电话号码." << endl;
			cin >> Kat->personteam[i].phone;
			cout << "输入地址." << endl;
			cin >> Kat->personteam[i].address;
		}
	}
	system("pause");
	system("cls");
}

//清空通讯录.
static void freeP(P2* Kat)
{
	Kat->MaxSize == 0;
	cout << "已清空." << endl;
	system("pause");
	system("cls");
}

int main(void)
{
	showMenu();
	int select = 0;

	P1 Abs;
	InitP(&Abs);		//初始化联系人结构体

	P2 Kat;
	InitP(Kat.personteam);
	Kat.MaxSize = 0;		//初始化

	while (1)
	{
		cin >> select;
		switch (select)
		{
		case 1:
		{
			addPerson(&Kat);
		}
			break;	//1.添加联系人.
		case 2:
		{
			showPerson(&Kat);
		}
			break;	//2.显示联系人.
		case 3:
		{
			dePerson(&Kat);
		}
			break;	//3.删除联系人.
		case 4:
		{
			FiPerson(&Kat);
		}
			break;	//4.查找联系人.
		case 5:
		{
			modifyPerson(&Kat);
		}
			break;	//5.修改联系人.
		case 6:
		{
			freeP(&Kat);
		}
			break;	//6.清空通讯录.
		case 0:
		{
			cout << "欢迎下次使用." << endl;
			system("pause");
			return 0;
		}
			break;
		default:
			break;//0.退出通讯录
		}
		//菜单体现.

		showMenu();
	}


	system("pause");
	return 0;
}