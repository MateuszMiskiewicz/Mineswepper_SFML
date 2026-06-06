//
// Created by jmisk on 11.05.2024.
//

#ifndef MINESWEPPERB_MSSFMLCONTROLLER_H
#define MINESWEPPERB_MSSFMLCONTROLLER_H

#include"MSSFMLView.h"
#include"MSTextController.h"
#include"Mineswepperboard.h"

class MSSFMLController {
    sf::RenderWindow &window;
    Mineswepperboard &board;

public:
    MSSFMLController(sf::RenderWindow &window, Mineswepperboard &board);
    void play();

};


#endif //MINESWEPPERB_MSSFMLCONTROLLER_H
