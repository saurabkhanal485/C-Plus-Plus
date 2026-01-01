#include <iostream>


namespace first_space
{
  void func()
  {
    std:: cout << "Inside first_space" ;
  }
}

namespace second_space
{
  void func()
  {
   std::  cout << "Inside second_space" ;
  }
}
 
int main ()
{
       
      first_space :: func();
    
      second_space :: func(); 
      return 0;
}