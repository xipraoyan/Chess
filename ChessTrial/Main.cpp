#include "Matrix.h"
#include <iostream>

int main(int argc, char* argv[])
{
    ChessBoard board;
    board.ReadFile("matrix.txt");
    board.print();
    
    return 0;
}