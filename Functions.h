#pragma once
#include <vector>

class Functions
{
public:
	Functions(int MaxPrime, int ThreadNum);

	void ShowSplit();

	std::vector<int> mSplit;
	int mMaxPrime;
	int mThreadNum;

private:
};