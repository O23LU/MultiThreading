#include "PrimeFinder.h"
#include <mutex>

PrimeFinder::PrimeFinder(int StartNum, int EndNum)
{
    mStartNum = StartNum;
    mEndNum = EndNum;
}

bool PrimeFinder::isPrime(int num)
{
    if (num <= 1) return false;   // 0, 1, negatives are not prime
    if (num == 2) return true;    // 2 is prime
    if (num % 2 == 0) return false; // even numbers > 2 are not prime

    int limit = ceil(sqrt(num));

    for (int i = 3; i <= limit; i += 2) {
        if (num % i == 0) {
            return false; // found a divisor = not prime
        }
    }
    return true;
}

//& to pass both by referance as cant copy a mutex and want to add to origional vecotr 
void PrimeFinder::Find(std::vector<int>& allPrimes, std::mutex& PrimesMtx)
{
    for (int i = mStartNum; i < mEndNum; i++)
    {
        if (isPrime(i))
        {
            std::lock_guard<std::mutex> lock(PrimesMtx); //lock_guard automatically unlocks
            allPrimes.push_back(i);
        }
    }
}