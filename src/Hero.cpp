#include "Hero.h"

/***********************************************************
  * @函数名：Hero
  * @功  能：无参的构造函数
  * @参  数：无
  * @返回值：无
  *********************************************************/
Hero::Hero() {
	this->HP = 0;
	this->MP = 0;
	this->attackPower = 0;
}

/***********************************************************
  * @函数名：Hero
  * @功  能：三个参数的构造函数
  * @参  数：hp---设置的属性HP
  * @参  数：mp---设置的属性MP
  * @参  数：attack---设置的属性attackPower
  * @返回值：无
  *********************************************************/
Hero::Hero(int hp, int mp, int attack) {
	this->HP = hp;
	this->MP = mp;
	this->attackPower = attack;
}

/***********************************************************
  * @函数名：setMP
  * @功  能：设置属性MP
  * @参  数：MP---设置的属性值
  * @返回值：无
  *********************************************************/
void Hero::setMP(int MP) {
	this->MP = MP;
}

/***********************************************************
  * @函数名：getMP
  * @功  能：获取属性MP
  * @参  数：无
  * @返回值：获取的属性
  *********************************************************/
int Hero::getMP() {
	return this->MP;
}

/***********************************************************
  * @函数名：recoverMP
  * @功  能：回合结束英雄回复蓝量MP
  * @参  数：无
  * @返回值：无
  *********************************************************/
void Hero::recoverMP() {
	//回蓝不超过蓝量上限
	this->MP += (this->MP_Recover)++;//随着回合数增加，回蓝能力提升1点
	if (this->MP > MP_MAX) {
		this->MP = MP_MAX;
	}
}

/***********************************************************
  * @函数名：normalAttack
  * @功  能：英雄普通攻击
  * @参  数：people---攻击的对象
  * @返回值：无
  *********************************************************/
void Hero::normalAttack(class People& people) {
	std::cout << "【英雄】 普通攻击 -----> 怪物损失" << this->attackPower << "血量" << std::endl;
	people.hurt(this->attackPower);
}

/***********************************************************
  * @函数名：peachBlossom
  * @功  能：英雄技能：桃花灼灼
  *			 回复血量PEACH_ADD，消耗蓝量PEACH_MP
  * @参  数：无
  * @返回值：无
  *********************************************************/
void Hero::peachBlossom() {
	//蓝量不足
	if (this->MP < PEACH_MP) {
		std::cout << "【英雄】 MP不足，桃花灼灼失败" << std::endl;
		return;
	}
	//蓝量减少，不低于0
	this->MP -= PEACH_MP;
	if (this->MP < 0) {
		this->MP = 0;
	}
	//回血不超过血量上限
	int HP_Pre = this->HP;
	this->HP += PEACH_ADD;
	if (this->HP > HP_MAX) {
		this->HP = HP_MAX;
	}
	std::cout << "【英雄】 桃花灼灼 -----> 英雄回复" << this->HP - HP_Pre << "血量" << std::endl;
}

/***********************************************************
  * @函数名：handHurt
  * @功  能：英雄技能：千手浮屠
  *			 伤害HAND_HURT，消耗蓝量HAND_MP
  * @参  数：people---攻击的对象
  * @返回值：无
  *********************************************************/
void Hero::handHurt(class People& people) {
	//蓝量不足
	if (this->MP < HAND_MP) {
		std::cout << "【英雄】 MP不足，千手浮屠失败" << std::endl;
		return;
	}
	//蓝量减少，不低于0
	this->MP -= HAND_MP;
	if (this->MP < 0) {
		this->MP = 0;
	}
	//怪物受伤
	people.hurt(HAND_HURT);
	std::cout << "【英雄】 千手浮屠 -----> 怪物损失" << HAND_HURT << "血量" << std::endl;
}

/***********************************************************
  * @函数名：thunderHurt
  * @功  能：英雄技能：万雷天牢引
  *			 伤害THUNDER_HURT，消耗蓝量THUNDER_MP
  * @参  数：people---攻击的对象
  * @返回值：无
  *********************************************************/
void Hero::thunderHurt(class People& people) {
	//蓝量不足
	if (this->MP < THUNDER_MP) {
		std::cout << "【英雄】 MP不足，万雷天牢引失败" << std::endl;
		return;
	}
	//蓝量减少，不低于0
	this->MP -= THUNDER_MP;
	if (this->MP < 0) {
		this->MP = 0;
	}
	//怪物受伤
	people.hurt(THUNDER_HURT);
	std::cout << "【英雄】 万雷天牢引 -----> 怪物损失" << THUNDER_HURT << "血量" << std::endl;
}