#include <iostream>

enum PotionType
{
	HEALTH,
	SPEED,
	STRENGTH,
	MAGIC,
	NOPOTION
};

struct Player
{
	int health = 30;
	int speed = 10;
	int strength = 15;
	int magic = 30;
	PotionType potion;
};

Player applyPotion(Player& player)
{
	switch (player.potion)
	{
	case PotionType::HEALTH:
			player.health = 100;
			break;
		case PotionType::SPEED:
			player.speed = 50;
			player.health -= 10;
			player.strength -= 10;
			player.magic = 10;
			break;
		case PotionType::STRENGTH:
			player.speed = 25;
			player.health *= 2;
			player.strength = 200;
			break;
		case PotionType::MAGIC:
			player.strength = 10;
			player.magic = 100;
			break;
		case PotionType::NOPOTION:
			break;
		default:
			std::cout << "Error";
			break;
	}

	return player;
}

void showPlayerStats(Player player)
{
	std::cout << "Health: " << player.health << "\n";
	std::cout << "Speed: " << player.speed << "\n";
	std::cout << "Strength: " << player.strength << "\n";
	std::cout << "Magic: " << player.magic << "\n";
}

int main()
{
	Player player;
	player.potion = HEALTH;
	std::cout << "Health Potion" << "\n";
	applyPotion(player);
	showPlayerStats(player);

	std::cout << "\n\n" << "------------------------------";

	player.potion = SPEED;
	std::cout << "\n\n" << "Speed Potion" << "\n";
	applyPotion(player);
	showPlayerStats(player);

	std::cout << "\n\n" << "------------------------------";

	player.potion = STRENGTH;
	std::cout << "\n\n" << "Strength Potion" << "\n";
	applyPotion(player);
	showPlayerStats(player);

	std::cout << "\n\n" << "------------------------------";

	player.potion = MAGIC;
	std::cout << "\n\n" << "Magic Potion" << "\n";
	applyPotion(player);
	showPlayerStats(player);

	
	return 0;
}