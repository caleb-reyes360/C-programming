#include <iostream>
#include <random>
#include <ctime>


int main(void)
{
    //generate the seed -> the seed that will be passed to the random number
    std::random_device rd;

    // Basically, this is the random number
    std::mt19937 eng(rd()); // this is a type in STD

    //define distribution of random numbers
    std::uniform_int_distribution<int> dist(1,100); // -> alters the way that the randomization will be done

    int i = 1;
    while (i<100)
    {

        std::cout << dist(eng) <<std::endl; // printing the random number applied to the distribution
        i++;
    }

    //TODO print the sum and average of random numbers.

    return 0;
}