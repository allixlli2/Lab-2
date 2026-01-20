#include <iostream>

using std::cout;
using std::cin;
using std::endl;
using std::string; 

int main()
{
  int age=0;

  cout << "what is your age?" << endl;
  cin >> age;

  // condition determines if old enough to ride the ride

  if (age > 5)
  {
   cout << "You can ride the roller coaster!";
  }

  int height = 0;

  cout << "What is your height?";
  cin >> height; 

  // condition determines if tall enough to ride the ride

  if (height > 4)
  {
    cout << "You can ride the roller coaster!"; 
  }
   return 0;
} 

// g++ main.cpp -o main
// ./main
