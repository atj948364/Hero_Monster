#pragma once

/***********************************************************
  * @类名：	People
  * @摘要：	是Monster和Hero的父类
  * @作者：	柯同学
  * @注意：	抽象类，不可实例化
  *********************************************************/
class People
{
protected:
	int HP;				//血量
	int attackPower;	//攻击力
public:
	void setHP(int HP);

	int getHP();

	void setAttackPower(int attackPower);

	int getAttackPower();

	void hurt(int hurtValue);	//受伤：血量减少hurtValue

	virtual void normalAttack(class People &people) = 0;	//虚函数：普通攻击

    virtual ~People() {}		//虚析构函数：防止内存泄露
};