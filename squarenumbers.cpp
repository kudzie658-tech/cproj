#include <iostream>
#include<print>

int odd(int n)
{
  return(2*n + 1);
  }

void printSqures()
{
  int suitableOdd = 3;
  int sqaureNumber = 0;
  
  for(int i = 0 ; i<= 9; i++)
  {
    suitableOdd = odd(i);
    sqaureNumber += suitableOdd;
    std::println("{}", sqaureNumber);
    }
  }

int main() 
{
  printSqures();
}
