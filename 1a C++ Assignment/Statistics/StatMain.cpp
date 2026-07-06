#include <iostream>

int CalculateHitAccuracy(float numOfHits, float numOfShotsFired)
{
	float hitAccuracy = (numOfHits / numOfShotsFired) * 100;

	if (numOfHits <= numOfShotsFired && numOfShotsFired >= 0 && numOfHits >= 0)
	{
		if (hitAccuracy >= 0)
			return hitAccuracy;
		else
			return 0;

	}
}

int main()
{
	std::cout << CalculateHitAccuracy(3.0f, 4.0f) << "\n";
	std::cout << CalculateHitAccuracy(1.0f, 2.0f) << "\n";
	std::cout << CalculateHitAccuracy(13.0f, 13.0f) << "\n";
	std::cout << CalculateHitAccuracy(21.0f, 173.0f) << "\n";
	std::cout << CalculateHitAccuracy(0.0f, 0.0f) << "\n";
}