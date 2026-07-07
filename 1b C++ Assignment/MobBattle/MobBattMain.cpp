#include <iostream>

struct Mob {
	std::string name;
	int attackDie;
	int damageRate;
	int health;
};

void MobBattle(Mob& mob1, Mob& mob2)
{
	int mob1Attack = (rand() % mob1.attackDie) + 1;
	int mob2Attack = (rand() % mob2.attackDie) + 1;
	if (mob1Attack >= mob2Attack)
	{
		mob2.health -= mob1.damageRate;
		std::cout << mob1.name << " hit " << mob2.name << " for " << mob1.damageRate << " damage!\n";
	}
	else
	{
		mob1.health -= mob2.damageRate;
		std::cout << mob2.name << " hit " << mob1.name << " for " << mob2.damageRate << " damage!\n";
	}
}

int main()
{
	srand(time(0));
	
	Mob goblin;
	goblin.name = "Gerbert";
	goblin.attackDie = 8;
	goblin.damageRate = 6;
	goblin.health = 25;

	Mob troll;
	troll.name = "Trevor";
	troll.attackDie = 12;
	troll.damageRate = 4;
	troll.health = 28;

	bool battleComences = true;
	int round = 1;
	while (battleComences)
	{
		std::cout << "\nRound: " << round++ <<"\n";

		MobBattle(goblin, troll);

		if (goblin.health <= 0 && troll.health <= 0)
		{
			std::cout << "Both " << goblin.name << " and " << troll.name << "have both been defeated. Neither are victiorious\n";
			battleComences = false;
		}
		else if (goblin.health <= 0)
		{
			std::cout << goblin.name << " has been defeated. " << troll.name << " becomes victorious.\n";
			battleComences = false;
		}
		else if (troll.health <= 0)
		{
			std::cout << troll.name << " has been defeated. " << goblin.name << " becomes victorious.\n";
			battleComences = false;
		}
	}
}