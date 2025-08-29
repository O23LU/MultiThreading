#pragma once
#include <vector>
#include <mutex>

class PrimeFinder
{
public:
	PrimeFinder(int StartNum, int EndNum);
	bool isPrime(int num);
	void Find(std::vector<int>& allPrimes, std::mutex& PrimesMtx);
private:
	int mStartNum;
	int mEndNum;
	
};