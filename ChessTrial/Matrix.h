#ifndef MATRIX_H
#define MATRIX_H

#include <iostream>
#include <vector>

class Matrix
{
public:
    int m_col;
    int m_row;
    std::vector<std::vector<char>> vec;

public:
    Matrix();
    Matrix(int a, int b);

    void ReadFile(const std::string& filename);
    virtual void print();

    virtual ~Matrix() = default;

};

class ChessBoard : public Matrix
{
public:
  ChessBoard();

  void initBoard();
  void print() override;
  ~ChessBoard() override;

};

#endif                 