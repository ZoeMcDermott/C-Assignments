#include <iostream>

struct Mob {
	std::string name;
	int attackSkill;
	int damageRate;
	int health;
};

void MobBattle(Mob& mob1, Mob& mob2)
{
	int mob1Attack = (rand() % mob1.attackSkill) + 1;
	int mob2Attack = (rand() % mob2.attackSkill) + 1;
	if (mob1Attack >= mob2Attack)
	{
		mob2.health -= mob1.damageRate;
		std::cout << mob1.name << " hit " << mob2.name << " for " << mob1.damageRate << " damage!";
	}
	else
	{
		mob1.health -= mob2.damageRate;
		std::cout << mob2.name << " hit " << mob1.name << " for " << mob2.damageRate << " damage!";
	}
}