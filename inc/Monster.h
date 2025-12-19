#pragma once
#include <iostream>
#include "People.h"

/***********************************************************
  * @类名：	Monster
  * @摘要：	是People的子类
  * @作者：	柯同学
  * @注意：	实现纯虚函数normalAttack才能实例化
  *********************************************************/
class Monster : public People
{
public:
	Monster();

	Monster(int hp, int attack);

	virtual void normalAttack(class People& people) override; //普通攻击
};