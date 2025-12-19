#pragma once
#include <iostream>
#include "People.h"

#define PEACH_MP		15	//桃花灼灼消耗的蓝量
#define PEACH_ADD		10	//桃花灼灼回复的血量
#define HAND_MP			20	//千手浮屠消耗的蓝量
#define HAND_HURT		25	//千手浮屠的伤害
#define THUNDER_MP		40	//万雷天牢引消耗的蓝量
#define THUNDER_HURT	45	//万雷天牢引的伤害
#define HP_MAX			100	//血量上限
#define MP_MAX			50	//蓝量上限

/***********************************************************
  * @类名：	Hero
  * @摘要：	是People的子类
  * @作者：	柯同学
  * @注意：	实现纯虚函数normalAttack才能实例化
  *********************************************************/
class Hero : public People
{
private:
	int MP;			//蓝量
	int MP_Recover = 1;	//回合结束回复的蓝量值 (每回合多回复1点)
public:
	Hero();

	Hero(int hp, int mp, int attack);

	void setMP(int MP);

	int getMP();

	void recoverMP();										 //每回合结束回复蓝量

	virtual void normalAttack(class People& people) override;//普通攻击

	void peachBlossom();									 //桃花灼灼：耗蓝PEACH_MP，补血PEACH_ADD

	void handHurt(class People& people);					 //千手浮屠：耗蓝HAND_MP，伤害HAND_HURT

	void thunderHurt(class People& people);					 //万雷天牢引：耗蓝THUNDER_MP，伤害THUNDER_HURT
};