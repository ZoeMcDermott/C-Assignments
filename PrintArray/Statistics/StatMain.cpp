#include <iostream>

int CalculateHitAccuracy(int numOfHits, int numOfShotsFired)
{
	int hitAccuracy = (numOfHits / numOfShotsFired) * 100;

	return hitAccuracy;

	if (hitAccuracy >= 0 && numOfShotsFired >= 0 && hitAccuracy < numOfShotsFired)
	{
		std::cout << "Your hit accuracy is: " << hitAccuracy << "%";
	}
}