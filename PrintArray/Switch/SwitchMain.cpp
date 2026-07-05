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
	Player healthPlayer;
	std::cout << "Health Potion" << "\n";
	applyPotion(healthPlayer, HEALTH);
	showPlayerStats(healthPlayer);

	std::cout << "\n\n" << "------------------------------";

	Player speedPlayer;
	std::cout << "\n\n" << "Speed Potion" << "\n";
	applyPotion(speedPlayer, SPEED);
	showPlayerStats(speedPlayer);

	std::cout << "\n\n" << "------------------------------";

	Player strengthPlayer;
	std::cout << "\n\n" << "Strength Potion" << "\n";
	applyPotion(strengthPlayer, STRENGTH);
	showPlayerStats(strengthPlayer);

	std::cout << "\n\n" << "------------------------------";

	Player magicPlayer;
	std::cout << "\n\n" << "Magic Potion" << "\n";
	applyPotion(magicPlayer, MAGIC);
	showPlayerStats(magicPlayer);

	
	return 0;
}