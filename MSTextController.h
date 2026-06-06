
#ifndef MINESWEPPERB_MSTEXTCONTROLLER_H
#define MINESWEPPERB_MSTEXTCONTROLLER_H
#include"MSBoardTextView.h"
#include"Mineswepperboard.h"


class MSTextController {
    Mineswepperboard& board;
    MSBoardTextView& view;

public:
    MSTextController(Mineswepperboard &board, MSBoardTextView &view);
    void play();

};


#endif //MINESWEPPERB_MSTEXTCONTROLLER_H
