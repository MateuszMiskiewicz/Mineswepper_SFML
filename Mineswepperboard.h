

#ifndef MINESWEPPERB_MINESWEPPERBOARD_H
#define MINESWEPPERB_MINESWEPPERBOARD_H
enum Game_mode{DEBUG, EASY, NORMAL, HARD};
enum GameState { RUNNING, FINISHED_WIN, FINISHED_LOSS };

struct field
{
    bool hasMine;
    bool hasFlag;
    bool isRevealed;
};

class Mineswepperboard {
    int width;
    int height;
    field board[100][100];
    Game_mode mode;

public:
    Mineswepperboard(int height, int width, Game_mode mode);

    void display(int row, int col);
    void debug_display();
    int getBoardWidth()const;
    int getBoardHeight()const;
    int getMineCount();
    int countMines(int row, int col)const;
    bool hasFlag(int row, int col)const;
    void toggleFlag(int row, int col);
    void revealField(int row, int col);
    void revealAround(int row, int col);
    void revealAllMines();
    bool isRevealed(int row, int col)const;
    bool hasMine(int row, int col)const;
    GameState getGameState();
    char getFieldInfo(int row, int col)const;

};




#endif //MINESWEPPERB_MINESWEPPERBOARD_H
