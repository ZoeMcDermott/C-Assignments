#include <iostream>

//the Potion type enum
//the potions the player can use
enum PotionType
{
	HEALTH,
	SPEED,
	STRENGTH,
	MAGIC,
	NOPOTION
};


//The player struct
//Constructs a player, with set stats, including the ability to have a potion applied to them.
struct Player
{
	int health = 30;
	int speed = 10;
	int strength = 15;
	int magic = 30;
};

//Apply potion function
//Takes in a Player struct and a PotionType enum
//Returns a new player struct that has had the correct potions effects applied to it
Player ApplyPotion(Player player, PotionType potion)
{
	switch (potion)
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

//Show Player Stats func
//Takes in a player struct
//Prints said players stats to the console
void ShowPlayerStats(Player player)
{
	std::cout << "Health: " << player.health << "\n";
	std::cout << "Speed: " << player.speed << "\n";
	std::cout << "Strength: " << player.strength << "\n";
	std::cout << "Magic: " << player.magic << "\n";
}

int main()
{
	const Player player;

	//applying the health potion
	std::cout << "Health Potion" << "\n";
	const Player healthTest = ApplyPotion(player, HEALTH);
	ShowPlayerStats(healthTest);

	std::cout << "\n\n" << "------------------------------";

	//applying the speed potion
	std::cout << "\n\n" << "Speed Potion" << "\n";
	const Player speedTest = ApplyPotion(player, SPEED);
	ShowPlayerStats(speedTest);

	std::cout << "\n\n" << "------------------------------";

	//applying the strength potion
	std::cout << "\n\n" << "Strength Potion" << "\n";
	const Player strengthTest = ApplyPotion(player, STRENGTH);
	ShowPlayerStats(strengthTest);

	std::cout << "\n\n" << "------------------------------";

	//applying the magic potion
	std::cout << "\n\n" << "Magic Potion" << "\n";
	const Player magicTest = ApplyPotion(player, MAGIC);
	ShowPlayerStats(magicTest);

	
	return 0;
}