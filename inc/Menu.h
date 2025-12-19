#pragma once
#include <iostream>
#include "Hero.h"
#include "Monster.h"

/***********************************************************
  * @类名：	Menu
  * @摘要：	封装了菜单等功能
  * @作者：	柯同学
  * @注意：	无
  *********************************************************/
class Menu
{
private:
	int total;						//游戏的回合数
	void returnMenu();				//返回主菜单

public:
	Menu() : total(1){}

	void showMenu();				//显示主菜单

	void introduceGame();			//游戏简介

	void viewProperty(class Hero& hero, class Monster& monster);//查看属性

	void setMonster(class Monster& monster);					//设置怪物

	void setHero(class Hero& hero);	//设置英雄

	void startGame(class Hero& hero, class Monster& monster);	//开始游戏
};