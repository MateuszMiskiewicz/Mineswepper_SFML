//
// Created by jmisk on 27.04.2024.
//

#ifndef MINESWEPPERB_MSSFMLVIEW_H
#define MINESWEPPERB_MSSFMLVIEW_H
#include "MSTextController.h"
#include "MSBoardTextView.h"
#include "Mineswepperboard.h"
#include<SFML/Graphics.hpp>


class MSSFMLView {
    Mineswepperboard &board;

    int recSize = 40;
    sf::RectangleShape rec;



public:

    MSSFMLView(Mineswepperboard &board);

    void draw(sf::RenderWindow &window);

};


#endif //MINESWEPPERB_MSSFMLVIEW_H
