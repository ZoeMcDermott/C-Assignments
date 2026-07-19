#include <iostream>
#include <assert.h>

//Calculate Hit Accuracy function
//Takes in the number of shots fired and the number of actual hits the player makes
//Returns the two number divided by each other and times by 100
int CalculateHitAccuracy(float numOfHits, float numOfShotsFired)
{
	assert(numOfHits >= 0);
	assert(numOfShotsFired >= 0);
	assert(numOfHits <= numOfShotsFired);
	
	float hitAccuracy = (numOfHits / numOfShotsFired) * 100;
	
	if (hitAccuracy >= 0)
		return hitAccuracy;
	else
		return 0;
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