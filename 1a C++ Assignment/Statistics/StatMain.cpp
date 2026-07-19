#include <iostream>
#include <assert.h>

//this function calculates the hit accuracy by dividing the number of hits a player makes and the number of shots they fire and times the result by 100.
int CalculateHitAccuracy(float numOfHits, float numOfShotsFired)
{
	float hitAccuracy = (numOfHits / numOfShotsFired) * 100;

	//there is also a little bit of error checking to make sure the player has fired more times than they've hit, and neither are lower than 0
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
	assert(CalculateHitAccuracy(3.0f, 4.0f) == 75);
	assert(CalculateHitAccuracy(1.0f, 2.0f) == 50);
	assert(CalculateHitAccuracy(13.0f, 13.0f) == 100);
	assert(CalculateHitAccuracy(21.0f, 173.0f) == 12);
	assert(CalculateHitAccuracy(0.0f, 0.0f) == 0);
	
	std::cout << "It works";
}