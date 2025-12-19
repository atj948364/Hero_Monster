#include "Menu.h"

using namespace std;

/***********************************************************
  * @函数名：showMenu
  * @功  能：显示游戏主界面
  * @参  数：无
  * @返回值：无
  *********************************************************/
void Menu::showMenu() {
	cout << "*****************************************" << endl;
	cout << "**************游戏: 怪物英雄*************" << endl;
	cout << "******** 1.游戏简介   2.查看属性 ********" << endl;
	cout << "******** 3.设置怪物   4.设置英雄 ********" << endl;
	cout << "******** 5.开始作战   6.退出游戏 ********" << endl;
	cout << "*****************************************" << endl;
	cout << "请输入选项：";
}

/***********************************************************
  * @函数名：returnMenu
  * @功  能：返回游戏主界面的按键判断
  * @参  数：无
  * @返回值：无
  *********************************************************/
void Menu::returnMenu() {
	cout << "请按0键返回主菜单！";
	int tmp = -1;
	while (1) {
		cin >> tmp;
		if (tmp != 0)
			cout << "按键无效！请重新输入：";
		else
			break;
	}
}

/***********************************************************
  * @函数名：introduceGame
  * @功  能：游戏简介
  * @参  数：无
  * @返回值：无
  *********************************************************/
void Menu::introduceGame() {
	cout << "************************游戏简介************************" << endl;
	cout << "【概述】你将扮演一名英雄，去使用你的技能战胜怪物！" << endl;
	cout << "【英雄】有血量、蓝量和攻击力三种属性。" << endl;
	cout << "        当血量低于0时，英雄死亡。" << endl;
	cout << "        每回合结束时，蓝量会自动回复一定数值。" << endl;
	cout << "        回复的蓝量会随着回合数增加而增加。" << endl;
	cout << "【怪物】有血量和攻击力两种属性。" << endl;
	cout << "        怪物只会进行普通攻击。" << endl;
	cout << "********************************************************" << endl;
	this->returnMenu();
}

/***********************************************************
  * @函数名：viewProperty
  * @功  能：查看怪物和英雄属性
  * @参  数：无
  * @返回值：无
  *********************************************************/
void Menu::viewProperty(class Hero& hero, class Monster& monster){
	cout << "****************查看属性*****************" << endl;
	cout << "【英雄】血量: " << hero.getHP() << ", 蓝量: " << hero.getMP() << ", 攻击力: " << hero.getAttackPower() << endl;
	cout << "【怪物】血量: " << monster.getHP() << ", 攻击力: " << monster.getAttackPower() << endl;
	cout << "*****************************************" << endl;
	this->returnMenu();
}

/***********************************************************
  * @函数名：setHero
  * @功  能：设置英雄的属性
  * @参  数：无
  * @返回值：无
  *********************************************************/
void Menu::setHero(class Hero& hero) {
	cout << "****************设置英雄*******************" << endl;
	cout << "* 提示: 英雄HP最大值为 " << HP_MAX << ", MP最大值为 " << MP_MAX << " *" << endl;
	cout << "*******************************************" << endl;
	int HP_tmp, MP_tmp, attack_tmp;
	cout << "请输入英雄的血量(HP): ";
	cin >> HP_tmp;
	hero.setHP(HP_tmp);
	cout << "请输入英雄的蓝量(MP): ";
	cin >> MP_tmp;
	hero.setMP(MP_tmp);
	cout << "请输入英雄的攻击力: ";
	cin >> attack_tmp;
	hero.setAttackPower(attack_tmp);
	cout << "设置英雄成功！" << endl;
	cout << "【英雄】血量: " << hero.getHP() << ", 蓝量: " << hero.getMP() << ", 攻击力: " << hero.getAttackPower() << endl;
	cout << "*******************************************" << endl;
	this->returnMenu();
}

/***********************************************************
  * @函数名：setMonster
  * @功  能：设置怪物的属性
  * @参  数：无
  * @返回值：无
  *********************************************************/
void Menu::setMonster(class Monster& monster) {
	cout << "****************设置怪物*******************" << endl;
	int HP_tmp, attack_tmp;
	cout << "请输入怪物的血量(HP): ";
	cin >> HP_tmp;
	monster.setHP(HP_tmp);
	cout << "请输入怪物的攻击力: ";
	cin >> attack_tmp;
	monster.setAttackPower(attack_tmp);
	cout << "设置怪物成功！" << endl;
	cout << "【怪物】血量: " << monster.getHP() << ", 攻击力: " << monster.getAttackPower() << endl;
	cout << "*******************************************" << endl;
	this->returnMenu();
}

/***********************************************************
  * @函数名：startGame
  * @功  能：开始回合制游戏，英雄先攻（可选3个技能+1个普通攻击）
  * @参  数：hero---创建的英雄对象
  * @参  数：monster---创建的怪物对象
  * @返回值：无
  *********************************************************/
void Menu::startGame(class Hero& hero, class Monster& monster) {
	while (1) {
		//玩家回合信息提示
		cout << "****************玩家回合" << (this->total)++ << "*****************" << endl;
		cout << "------【n】查看属性【q】结束游戏   ------" << endl;
		cout << "------【1】普通攻击【2】桃花灼灼   ------" << endl;
		cout << "------【3】千手浮屠【4】万雷天牢引 ------" << endl;
		cout << "****************************************" << endl;
		cout << "请输入您的选择: ";
		char gameKey;
		cin >> gameKey;
		//不同选项
		switch (gameKey) {
		case 'n':
			cout << "【英雄】血量: " << hero.getHP() << ", 蓝量: " << hero.getMP() << ", 攻击力: " << hero.getAttackPower() << endl;
			cout << "【怪物】血量: " << monster.getHP() << ", 攻击力: " << monster.getAttackPower() << "\n\n" << endl;
			break;
		case 'q':
			this->returnMenu();
			return;
		case '1':
			hero.normalAttack(monster);
			monster.normalAttack(hero);
			hero.recoverMP();
			break;
		case '2':
			hero.peachBlossom();
			monster.normalAttack(hero);
			hero.recoverMP();
			break;
		case '3':
			hero.handHurt(monster);
			monster.normalAttack(hero);
			hero.recoverMP();
			break;
		case '4':
			hero.thunderHurt(monster);
			monster.normalAttack(hero);
			hero.recoverMP();
			break;
		}
		//判定死亡
		if (monster.getHP() <= 0 && hero.getHP() > 0) {
			cout << "怪物死亡，游戏胜利！" << endl;
			break;
		}
		if (monster.getHP() > 0 && hero.getHP() <= 0) {
			cout << "英雄死亡，游戏失败！" << endl;
			break;
		}
		if (monster.getHP() <= 0 && hero.getHP() <= 0) {
			cout << "游戏平局，再接再厉！" << endl;
			break;
		}
	}
	this->returnMenu();
}