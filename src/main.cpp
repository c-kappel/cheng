#include <iostream>
#include "bitboards.h"

int main(){
    Board b = Board();

    b.printBoard(b.bitboards[Board::wKing]);
    return 0;
}