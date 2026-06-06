#include<iostream>
#include "MSBoardTextView.h"

MSBoardTextView::MSBoardTextView(Mineswepperboard& board): board(board){}
void MSBoardTextView::displayV() const
{
    for(int row = 0; row < board.getBoardHeight(); row++)
    {for(int col = 0; col < board.getBoardWidth();col++)
        {
            std::cout<<board.getFieldInfo(row, col) << " ";
        }
        std::cout<<"\n";
    }
}

