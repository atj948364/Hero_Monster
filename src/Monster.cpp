#include "Monster.h"

/***********************************************************
  * @函数名：Monster
  * @功  能：无参的构造函数
  * @参  数：无
  * @返回值：无
  *********************************************************/
Monster::Monster() {
	this->HP = 0;
	this->attackPower = 0;
}

/***********************************************************
  * @函数名：Monster
  * @功  能：两个参数的构造函数
  * @参  数：hP---要设置的属性HP
  * @参  数：attack---要设置的属性attackPower
  * @返回值：无
  *********************************************************/
Monster::Monster(int hp, int attack) {
	this->HP = hp;
	this->attackPower = attack;
}

/***********************************************************
  * @函数名：normalAttack
  * @功  能：怪物类的普通攻击
  * @参  数：people---攻击的对象
  * @返回值：无
  *********************************************************/
void Monster::normalAttack(class People& people){
	std::cout << "【怪物】 普通攻击 -----> 英雄损失" << this->attackPower << "血量" << "\n\n" << std::endl;
	people.hurt(this->attackPower);
}