#include "Functions.h"
#include <iostream>

Functions::Functions(int MaxPrime, int ThreadNum)
{
	mMaxPrime = MaxPrime;
	mThreadNum = ThreadNum;

	int ThreadSplit = (mMaxPrime / mThreadNum);
	
	mSplit.push_back(0);
	
	for (int i = 1; i < mThreadNum; i++) 
	{
		mSplit.push_back(ThreadSplit * i);
	}
	
	mSplit.push_back(mMaxPrime);
}

void Functions::ShowSplit()
{
	for (int i : mSplit)
	{
		std::cout << i << std::endl;
	}
}