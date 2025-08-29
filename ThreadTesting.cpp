// ThreadTesting.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
#include "Functions.h"
#include "PrimeFinder.h"

int main()
{
    std::vector<PrimeFinder>ThreadFunctions {};
    std::mutex PrimesMtx; //doenst have any direct association to allPrimes, link is made by programmer so will write code that always locks this mutex before pushing back anytinh to the all primes vector

    Functions test{ 10000000, 4 };

    
    for (int i = 1; i <= test.mThreadNum; i++)
    {
        ThreadFunctions.push_back({ test.mSplit[i - 1], test.mSplit[i] });
    }

    std::vector<int> allPrimes;

    // Create threads - std::ref() to pass by referance 
    std::thread t1(&PrimeFinder::Find, &ThreadFunctions[0], std::ref(allPrimes), std::ref(PrimesMtx));     // Create thread running Find(id=1, task="cleaning"), for the object at index 0 in ThreadFunctions
    std::thread t2(&PrimeFinder::Find, &ThreadFunctions[1], std::ref(allPrimes), std::ref(PrimesMtx));     // Create thread running Find(id=1, task="cleaning"), for the object at index 0 in ThreadFunctions
    std::thread t3(&PrimeFinder::Find, &ThreadFunctions[2], std::ref(allPrimes), std::ref(PrimesMtx));     // Create thread running Find(id=1, task="cleaning"), for the object at index 0 in ThreadFunctions
    std::thread t4(&PrimeFinder::Find, &ThreadFunctions[3], std::ref(allPrimes), std::ref(PrimesMtx));     // Create thread running Find(id=1, task="cleaning"), for the object at index 0 in ThreadFunctions


    // Wait for threads to finish
    t1.join();
    t2.join();
    t3.join();
    t4.join();

   std::lock_guard<std::mutex> lock(PrimesMtx);

    for (int i : allPrimes)
    { 
        std::cout << i << std::endl;
    }

    return 0;
}

// Run program: Ctrl + F5 or Debug > Start Without Debugging menu
// Debug program: F5 or Debug > Start Debugging menu

// Tips for Getting Started: 
//   1. Use the Solution Explorer window to add/manage files
//   2. Use the Team Explorer window to connect to source control
//   3. Use the Output window to see build output and other messages
//   4. Use the Error List window to view errors
//   5. Go to Project > Add New Item to create new code files, or Project > Add Existing Item to add existing code files to the project
//   6. In the future, to open this project again, go to File > Open > Project and select the .sln file
