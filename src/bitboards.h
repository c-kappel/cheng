typedef long long U64;
class Board{
    public:
    U64 bitboards[12];

    enum boardTypes{
        wPawn, wKnight, wBishop, wRook, wQueen, wKing,
        bPawn, bKnight, bBishop, bRook, bQueen, bKing
    };

    Board(){
        bitboards[wPawn] = 0xFF00;
        bitboards[wKnight] = 0x42;
        bitboards[wBishop] = 0x24;
        bitboards[wRook] = 0x81;
        bitboards[wQueen] = 0x08;
        bitboards[wKing] = 0x10;
        bitboards[bPawn] = 0x00FF000000000000;
        bitboards[bKnight] = 0x4200000000000000;
        bitboards[bBishop] = 0x2400000000000000;
        bitboards[bRook] = 0x8100000000000000;
        bitboards[bQueen] = 0x0800000000000000;
        bitboards[bKing] = 0x1000000000000000;
    }
    
    void printBoard(U64 bitboard);

    bool getBit(U64 bitboard, int position);
};