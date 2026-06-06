//
// Created by jmisk on 11.05.2024.
//
#include "MSSFMLController.h"
#include "SFML/Graphics.hpp"
#include<iostream>

MSSFMLController::MSSFMLController(sf::RenderWindow &window, Mineswepperboard &board):window(window), board(board){}

void MSSFMLController::play()
{   sf::RenderWindow win(sf::VideoMode(400, 400), "Saper");
    std::cout << "LPM - odkryj pole\n";
    std::cout << "PPM - postaw flage\n";

    win.setVerticalSyncEnabled(false);
    win.setFramerateLimit(30);
    MSSFMLView view(board);

    while (win.isOpen())
    {
        sf::Event event{};
        while (win.pollEvent(event))
        {
            if (event.type == sf::Event::Closed)
                win.close();

            if (event.type == sf::Event::MouseButtonPressed)
            {
                int x = (event.mouseButton.x-event.mouseButton.x%40)/40;
                int y = (event.mouseButton.y-event.mouseButton.y%40)/40;

                if (event.mouseButton.button == sf::Mouse::Right)
                {
                    board.toggleFlag(x, y);
                }
                if (event.mouseButton.button == sf::Mouse::Left)
                {
                    board.revealField(x, y);
                    if(board.getGameState() == FINISHED_LOSS)
                    {
                        std::cout << "Przegrales";

                        win.clear();
                        view.draw(win);
                        win.display();
                        sf::sleep(sf::seconds(1));
                        win.close();
                    }

                }

            }
            if(board.getGameState() == FINISHED_WIN)
            {
                std::cout << "Wygrales";
                win.clear();
                view.draw(win);
                win.display();
                sf::sleep(sf::seconds(1));
                win.close();
            }
        }

        win.clear();
        view.draw(win);
        win.display();
    }


}

