// Type your code here, or load an example.
#include<iostream>
#include<generator>
#include<coroutine>
#include<vector>
#include<print>

std::generator<int> range(int start, int end)
{
    while(start < end)
    {
        co_yield start++;
    }
}

int main()
{
    std::println("Range based iteration:");
    for(int i : range(0,10)) 
        std::print("{} ", i);

    std::println();

    std::vector<int> numbers = {1,2,3,4,5,6,7,8};
    std::println("Numbers:");
    std::for_each(numbers.begin(), numbers.end(), [=](int number){std::print("{} ", number);});
}

