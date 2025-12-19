#include <iostream>
#include <stdlib.h>
#include "People.h"
#include "Monster.h"
#include "Hero.h"
#include "Menu.h"

int main()
{
	//创建相关对象
	class Menu menu;
	class Hero hero(100, 50, 15);
	class Monster monster(110, 5);

	//主循环
	while (1) {
		int keyNumber = -1;

		// 显示菜单
		system("cls");
		menu.showMenu();
		std::cin >> keyNumber;

		// 不同模式
		switch (keyNumber) {
		case 1://游戏简介
			system("cls");
			menu.introduceGame();
			break;
		case 2://查看属性
			system("cls");
			menu.viewProperty(hero, monster);
			break;
		case 3://设置怪物
			system("cls");
			menu.setMonster(monster);
			break;
		case 4://设置英雄
			system("cls");
			menu.setHero(hero);
			break;
		case 5://开始作战
			system("cls");
			menu.startGame(hero, monster);
			break;
		case 6://退出游戏
			return 0;
		default:
			std::cout << "按键值输入有误，请重新输入！" << std::endl;
		}
	}
	return 0;
}