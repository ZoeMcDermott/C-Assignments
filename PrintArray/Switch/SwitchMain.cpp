#include <iostream>

struct Player
{
	int health = 30;
	int speed = 10;
	int strength = 15;
	int magic = 30;
};

enum PotionType
{
	HEALTH = 1,
	SPEED,
	STRENGTH,
	MAGIC,
	NOPOTION
};

Player applyPotion(Player& player, PotionType potion)
{
	switch (potion)
	{
		case 1:
			player.health = 100;
			break;
		case 2:
			player.speed = 50;
			player.health -= 10;
			player.strength -= 10;
			player.magic = 10;
			break;
		case 3:
			player.speed = 25;
			player.health *= 2;
			player.strength = 200;
			break;
		case 4:
			player.strength = 10;
			player.magic = 100;
			break;
		default:
			break;
	}
}