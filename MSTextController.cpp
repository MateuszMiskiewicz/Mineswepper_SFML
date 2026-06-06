#include<iostream>
#include"Mineswepperboard.h"
#include"MSBoardTextView.h"
#include "MSTextController.h"

MSTextController::MSTextController(Mineswepperboard& board, MSBoardTextView& view):board(board), view(view) {}

void MSTextController::play()
{ bool game = true;
    while(game)
    {
        view.displayV();

        int row, col;
        while(true)
        {   std::cout << "Podaj wiersz i kolumne" << '\n';
            std::cin >> row >> col;

            if(row > board.getBoardHeight() or row < 0 or col > board.getBoardWidth() or col < 0)
                std::cout << "Wybierz poprawne koordynaty" << "\n";
            else
                break;
        }

        int wybor;

        std::cout<< "Wpisz 1 jesli chcesz odkryc pole lub 2 jesli chcesz postawic/usunac flage" << "\n";
        std::cin>>wybor;
        if(wybor == 1)
        {
            board.revealField(row,col);
            if(board.getFieldInfo(row, col) == 'x')
            {   view.displayV();
                std::cout <<"Przegrales";
                game = false;

            }


        }
        if(wybor == 2)
        {
            board.toggleFlag(row, col);
        }

    }



}