
//https://www.codewars.com/kata/54147087d5c2ebe4f1000805/train/cpp

#include <functional>

void _if(bool value, std::function<void(void)> func1, std::function<void(void)> func2)
{
  if (value) { //value is already a bool, if (value) checks whether it is true
        func1(); //calls (executes) the function
    } else { //starts the fallback branch that runs whenever value is false
        func2(); //calls (executes) the function
    }
}
