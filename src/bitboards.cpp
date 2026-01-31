#include "bitboards.h"
#include "iostream"

void Board::printBoard(U64 bitboard){
    for(int rank = 7; rank >= 0; rank--){
        std:: cout<< '\n';
        int displayRank = rank+1;
        std:: cout << displayRank << "  ";
        for(int file = 0; file < 8; file++){
            int position = rank*8 + file;
            bool currentBit = Board::getBit(bitboard, position);
            if(currentBit) std:: cout<< "1 ";
            else std::cout<< "0 ";
        }
    }
    std::cout << "\n\n   A B C D E F G H";
}


bool Board::getBit(U64 bitboard, int position){
    return bitboard & (1ULL << position);
}

