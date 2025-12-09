#pragma once
#include <vector>

void startGame();

void CreateRandomNumbers(std::vector<int>& randomNumbers);

void InputNumber(std::vector<int>& userNumbers);

void JudgeResult(const std::vector<int>& randomNumbers, const std::vector<int>& userNumbers, int& strikes, int& balls);

void printResult(int strikes, int balls);

void printWelcome();

void printEndMessage(const std::vector<int>& randomNumbers);