#include<iostream>
#include "Mineswepperboard.h"
#include<cmath>
#include<ctime>

Mineswepperboard::Mineswepperboard(int row, int col, Game_mode mode):width(col), height(row) {
    double n = height*width;
    double g;
    if(mode == EASY)
        g = 0.1;
    if(mode == NORMAL)
        g = 0.2;
    if(mode == HARD)
        g = 0.3;
    for (int i = 0; i < std::ceil(n*g); i++)
    {
        int m = std::rand() % height;
        int z = std::rand() % width;

        if (!board[m][z].hasMine)
            board[m][z].hasMine = true;
        else
            while (true)
            {
                m = std::rand() % height;
                z = std::rand() % width;

                if (!board[m][z].hasMine)
                {
                    board[m][z].hasMine = true;
                    break;
                }

            }
    }
    if(mode == DEBUG)
    {
        for(int row = 0; row < height; row++)
        {
            for(int col = 0; col < width; col++)
            {
                if(row == col)
                    board[row][col].hasMine = true;
                if(row %2 == 0)
                    board[row][0].hasMine = true;
                board[0][col].hasMine = true;

            }

        }

    }

}
void Mineswepperboard::display(int row, int col)
{
        std::cout << "[";
        if(board[row][col].hasMine)
            std::cout << "M";
        else
            std::cout << ".";

        if(board[row][col].isRevealed)
            std::cout << "o";
        else
            std::cout << ".";

        if(board[row][col].hasFlag)
            std::cout << "f";
        else
            std::cout << ".";
        std::cout<<"]";

}

void Mineswepperboard::debug_display() {


        for (int row = 0; row < height; row++)
        {
            for (int col = 0; col < width; col++)
                display(row, col);

            std::cout << "\n";

        }
}
int Mineswepperboard::getBoardWidth() const
{
    return width;
}
int Mineswepperboard::getBoardHeight() const
{
    return height;
}
int Mineswepperboard::getMineCount()
{
    double n = height*width;
    if(mode == EASY)
        return ceil(n*0.1);
    if(mode == NORMAL)
        return ceil(n*0.2);
    if(mode == HARD)
        return ceil(n*0.3);
    else
    {   int counter = 0;
        for(int row = 0; row < getBoardHeight(); row++)
        {for(int col = 0; col < getBoardWidth(); col++)
            {
                if(board[row][col].hasMine)
                    counter++;
            }

        }
        return counter;


    }

}
int Mineswepperboard::countMines(int x, int y) const
{   int counter = 0;

    if(x > height or x < 0 or y > width or y < 0 or !board[x][y].isRevealed)
        return -1;

    if(x + 1 <= height and board[x+1][y].hasMine)
        counter ++;
    if(x - 1 <= height and board[x-1][y].hasMine)
        counter ++;
    if(y + 1 <= width and board[x][y+1].hasMine)
        counter ++;
    if(y - 1 <= width and board[x][y-1].hasMine)
        counter ++;
    if(x + 1 <= height and y + 1 <= width and board[x+1][y+1].hasMine)
        counter ++;
    if(x + 1 <= height and y - 1 <= width and board[x+1][y-1].hasMine)
        counter ++;
    if(x - 1 <= height and y - 1 <= width and board[x-1][y-1].hasMine)
        counter ++;
    if(x - 1 <= height and y + 1 <= width and board[x-1][y+1].hasMine)
        counter ++;
    return counter;
}

bool Mineswepperboard::hasFlag(int x, int y) const
{
    if(board[x][y].isRevealed or x > height or x < 0 or y > width or y < 0 or !board[x][y].hasFlag)
        return false;
    return true;

}
void Mineswepperboard::toggleFlag(int x, int y)
{   if(x > height or x < 0 or y > width or y < 0 or board[x][y].isRevealed)
        return;
    if(!board[x][y].hasFlag)
        board[x][y].hasFlag = true;
    else
        board[x][y].hasFlag = false;


}
void Mineswepperboard::revealField(int row, int col)
{
    if(row > height or row < 0 or col > width or col < 0 or board[row][col].isRevealed)
        return;
    if(board[row][col].hasFlag)
        return;
    else
        board[row][col].isRevealed = true;
    if(getFieldInfo(row, col) == ' ')
        revealAround(row, col);

}
void Mineswepperboard::revealAround(int row, int col)
{

        if(row + 1 <= height)
            revealField(row + 1, col);
        if(row - 1 <= height)
            revealField(row - 1, col);
        if(col + 1 <= width)
            revealField(row, col + 1);
        if(col - 1 <= width)
            revealField(row, col + 1);

        if(row + 1 <= height and col + 1 <= width)
            revealField(row + 1, col + 1);

        if(row + 1 <= height and col - 1 <= width)
            revealField(row + 1, col - 1);

        if(row - 1 <= height and col - 1 <= width)
            revealField(row - 1, col - 1);

        if(row - 1 <= height and col + 1 <= width)
            revealField(row - 1, col + 1);



}
bool Mineswepperboard::isRevealed(int row, int col) const
{
    if(row > height or row < 0 or col > width or col < 0)
        return false;

    if(board[row][col].isRevealed)
        return true;
    return false;
}
bool Mineswepperboard::hasMine(int row, int col) const
{
    if(board[row][col].hasMine)
        return true;
    return false;

}
void Mineswepperboard::revealAllMines()
{
    for(int row = 0; row < Mineswepperboard::getBoardHeight(); row++)
    {
        for(int col = 0; col < Mineswepperboard::getBoardWidth(); col++)
        {
           if(board[row][col].hasMine)
               revealField(row,col);

        }

    }

}
GameState Mineswepperboard::getGameState()
{
    int unrevealed_mine = 0;
    int mines = 0;
    for(int row = 0; row < Mineswepperboard::getBoardHeight(); row++)
    {
        for(int col = 0; col < Mineswepperboard::getBoardWidth(); col++)
        {   if(board[row][col].hasMine)
            mines++;
            if(board[row][col].hasMine and board[row][col].isRevealed)
                return FINISHED_LOSS;

            if(board[row][col].isRevealed and !board[row][col].hasMine)
                unrevealed_mine++;

        }
    }
    if(unrevealed_mine == Mineswepperboard::getBoardWidth() * Mineswepperboard::getBoardHeight() - mines)
        return FINISHED_WIN;
    else
        return RUNNING;

}
char Mineswepperboard::getFieldInfo(int row, int col) const
{
    if(row > height or row < 0 or col > width or col < 0)
        return '#';
    if(!isRevealed(row, col) and hasFlag(row, col))
        return 'F';
    if(!isRevealed(row, col) and !hasFlag(row, col))
        return '_';
    if(isRevealed(row, col) and hasMine(row, col))
        return 'x';
    if(isRevealed(row, col) and countMines(row, col) == 0)
        return ' ';
    if(isRevealed(row, col) and countMines(row, col) > 0)
        return '0' + countMines(row, col);


    return 0;
}



