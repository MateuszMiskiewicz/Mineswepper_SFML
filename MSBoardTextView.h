
#ifndef MINESWEPPERB_MSBOARDTEXTVIEW_H
#define MINESWEPPERB_MSBOARDTEXTVIEW_H
#include"Mineswepperboard.h"


class MSBoardTextView {
    const Mineswepperboard& board;

public:
    MSBoardTextView(Mineswepperboard &board);
    void displayV()const;

};


#endif //MINESWEPPERB_MSBOARDTEXTVIEW_H
