#include "Matrix.h"
#include <iostream>
#include <fstream>


//******PARAM CTOR*******
Matrix::Matrix(int a, int b)
{
    //std::cout << __func__ << std::endl;
    m_col = a;
    m_row = b;
        
    vec.resize(m_col, std::vector<char>(m_row, ' '));
}

void Matrix::ReadFile(const std::string& filename)
{
    std::ifstream file(filename);

    file >> m_col >> m_row;

    vec.resize(m_col, std::vector<char>(m_row));

    for(int i = 0; i < m_col; i++)
    {
        for(int j = 0; j < m_row; j++)
        {
            file >> vec[i][j];
        }
    }

    file.close();
}

//******MATRIX/CHESSBOARD PRINT FUNC*******
void Matrix::print()
{
    std::cout << "      ";
    for(int i = 0; i < m_col; i++)
    {
        std::cout << (char)('A' +  i) << "     ";
    }
    std::cout << std::endl;
    std::cout << "   +—————+—————+—————+—————+—————+—————+—————+—————+" << std::endl;

    for(int i = 0; i < m_col; i++)
    {
        int boardNumber = m_col - i;
        std::cout << boardNumber << " " << " | " ;

        for(int j = 0; j < m_row; j++)
        {
            char digit = vec[i][j];
            if(digit == '0' || digit == '1')
            {
                std::cout << "    | " ;
            }
            else
            {
                std::cout << " " << digit << "  | ";
            }
        }

        std::cout << boardNumber << " ";

        std::cout << std::endl;
        std::cout << "   +—————+—————+—————+—————+—————+—————+—————+—————+" << std::endl;
    }

    std::cout << "      ";
    for(int i = 0; i < m_col; i++)
    {
        std::cout << (char)('A' +  i) << "     ";
    }
    std::cout << std::endl;
}         