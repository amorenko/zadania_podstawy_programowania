
//https://www.codewars.com/kata/57f24e6a18e9fad8eb000296/train/cpp

#include <string>

std::string how_much_i_love_you(int nb_petals) {  
   std::string phrases[] = {"I love you","a little","a lot","passionately","madly","not at all"};
    
    return phrases[(nb_petals - 1) % 6];
}
