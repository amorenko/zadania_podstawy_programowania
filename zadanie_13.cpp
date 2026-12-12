
//https://www.codewars.com/kata/580a4734d6df748060000045/train/cpp

#include <string>
#include <vector>

std::string is_sorted_and_how(const std::vector<int> &numbers) // const - bez zmian danych, & - referencja
{
  bool ascending = true; //zakladam ze to prawda
  bool descending = true; //zakladam ze to prawda
  
for(int i = 0; i < numbers.size() - 1 ; i++){ //.size() - dlugosc wektora , -1 - krok przed koncem petli
  if(numbers[i] > numbers[i + 1]){ //3 > 2 - nie rosnie , 2 > 3 - rosnie
    ascending = false; // warunek nie spelniony
  }
  if(numbers[i] < numbers[i +1]){ // 1 < 2 - maleje , 2 < 1 - nie maleje
    descending = false; // warunek nie spelniony 
  }
}
if(ascending) return "yes, ascending";
if(descending) return "yes, descending";
return "no";
}
