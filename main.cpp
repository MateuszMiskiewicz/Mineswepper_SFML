
#include"Mineswepperboard.h"
#include<SFML/Graphics.hpp>
#include"MSSFMLController.h"
int main() {
    //srand(time(nullptr));
    Mineswepperboard board(10, 10, HARD);
    sf::RenderWindow win;

    MSSFMLController view(win, board);
    view.play();


    return 0;
}
