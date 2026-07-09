#include <iostream>

//the potions the player can use
enum PotionType
{
	HEALTH,
	SPEED,
	STRENGTH,
	MAGIC,
	NOPOTION
};


//Constructs a player, with set stats, including the ability to have a potion applied to them.
struct Player
{
	int health = 30;
	int speed = 10;
	int strength = 15;
	int magic = 30;
	PotionType potion;
};

//takes in a player variable and depending on the potion applied, changes the stats to match. This changed player is then returned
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

//outputs the player stats, minus the potion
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

	//applying the health potion
	player.potion = HEALTH;
	std::cout << "Health Potion" << "\n";
	applyPotion(player);
	showPlayerStats(player);

	std::cout << "\n\n" << "------------------------------";

	//applying the speed potion
	player.potion = SPEED;
	std::cout << "\n\n" << "Speed Potion" << "\n";
	applyPotion(player);
	showPlayerStats(player);

	std::cout << "\n\n" << "------------------------------";

	//applying the strength potion
	player.potion = STRENGTH;
	std::cout << "\n\n" << "Strength Potion" << "\n";
	applyPotion(player);
	showPlayerStats(player);

	std::cout << "\n\n" << "------------------------------";

	//applying the magic potion
	player.potion = MAGIC;
	std::cout << "\n\n" << "Magic Potion" << "\n";
	applyPotion(player);
	showPlayerStats(player);

	
	return 0;
}