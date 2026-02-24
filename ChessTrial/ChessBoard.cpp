#include "Matrix.h"
#include <iostream>

ChessBoard::ChessBoard() : Matrix(8, 8)
{
    initBoard();
} 

void ChessBoard::initBoard()
{
    for(int i = 0; i < m_col; i++)
    {
      for(int j = 0; j < m_row; j++)
      {
        vec[i][j] = ((i + j) % 2); 
      }
    } 
}

void ChessBoard::print()
{
    Matrix::print();
}

ChessBoard::~ChessBoard()
{
  
}