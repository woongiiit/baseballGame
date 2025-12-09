#include "Game.h"
#include "Random.h"
#include <iostream>
#include <vector>

using namespace std;

void startGame()
{
	printWelcome();
	vector<int> randomNumbers;
	CreateRandomNumbers(randomNumbers);
	vector<int> userNumbers;
	int strikes = 0;
	int balls = 0;
	do
	{
		strikes = 0;
		balls = 0;
		InputNumber(userNumbers);
		JudgeResult(randomNumbers, userNumbers, strikes, balls);
		printResult(strikes, balls);
		userNumbers.clear();		
	} while (strikes < 3);
	printEndMessage(randomNumbers);
}
void CreateRandomNumbers(vector<int>& randomNumbers)
{
	while (randomNumbers.size() < 3)
	{
		int number = getRandomInt(1, 9);
		if (find(randomNumbers.begin(), randomNumbers.end(), number) == randomNumbers.end())
		{
			randomNumbers.push_back(number);
		}
	}
}
void InputNumber(vector<int>& userNumbers)
{
	int number;
	cout << "Enter your 3 unique numbers (1-9): ";
	while (userNumbers.size() < 3)
	{
		cin >> number;
		if (number < 1 || number > 9)
		{
			cout << "Number must be between 1 and 9. Try again: ";
			continue;
		}
		if (find(userNumbers.begin(), userNumbers.end(), number) != userNumbers.end())
		{
			cout << "Number already entered. Try again: ";
			continue;
		}
		userNumbers.push_back(number);
	}
}

void JudgeResult(const std::vector<int>& randomNumbers, const std::vector<int>& userNumbers, int& strikes, int& balls)
{
	strikes = 0;
	balls = 0;
	for (size_t i = 0; i < userNumbers.size(); ++i)
	{
		if (userNumbers[i] == randomNumbers[i])
		{
			++strikes;
		}
		else if (find(randomNumbers.begin(), randomNumbers.end(), userNumbers[i]) != randomNumbers.end())
		{
			++balls;
		}
	}
}

void printResult(int strikes, int balls)
{
	cout << "Strikes: " << strikes << ", Balls: " << balls << endl;
}

void printWelcome()
{
	cout << "Welcome to the Baseball Game!" << endl;
}

void printEndMessage(const std::vector<int>& randomNumbers)
{
	cout << "Congratulations! You've guessed all numbers correctly!" << endl;
	cout << "The Answer was ";
	for (const int& num : randomNumbers)
	{
		cout << num << " ";
	}
	cout << " !! " << endl;
}

