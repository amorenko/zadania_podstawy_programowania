
//https://www.codewars.com/kata/568018a64f35f0c613000054/train/cpp

#include <stdexcept>

class Guesser
{
public:
    Guesser(int number, int lives)
      : number(number), lives(lives)
    { }

    bool guess(int n)
    {
        if (lives <= 0) { //checking if there are any lives
            throw std::logic_error("Brak dostępnych żyć!"); // stops function guess
        }

        if (n == number) { //guess is correct - true
            return true;
        }

        lives--; // if number is false , life decreases
        return false;
    }

private:
    int number, lives;
};
