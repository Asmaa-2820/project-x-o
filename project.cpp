#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
// draw board
void draw(char board[3][3])
{
    cout << "   1       2      3" << endl;
    // row
    for (int i = 0; i < 3; i++)
    {
        cout << i + 1 << "    ";
        //   colum
        for (int j = 0; j < 3; j++)
        {
            cout << "  " << board[i][j] << "  ";
            if (j < 2)
            {
                cout << "|";
            }
        }
        cout << endl;
        if (i < 2)
        {
            cout << "    ------+-----+------" << "\n";
        }
    }
    cout << endl;
}
// check Win

bool checkWin (char board[3][3] , char pleyer)
{
    for (int i = 0 ; i<3 ; i++)
    {
        // check row
        if ((board[i][0]==pleyer && board[i][1]==pleyer && board[i][2]==pleyer) 
        // chec colum
        ||(board[0][i] == pleyer && board[1][i]==pleyer && board[2][i]==pleyer))
        {
            return true;
        }
    }
        // check diagonal
        
        if ((board[0][0] == pleyer && board[1][1]==pleyer && board[2][2]==pleyer)
        ||(board[0][2] == pleyer && board[1][1]==pleyer && board[2][0]==pleyer))
        {
            return true;
        }
    
    return false;
}

// is full
bool isfull (char board[3][3])
{
    for (int i = 0 ; i < 3 ; i++)
    {
        for (int j = 0 ; j < 3 ; j++)
        {
            if (board [i][j] == ' ')
            {
                return false;
            }
        }
    }
    return true;
}
int main() {
    char board[3][3] = {{' ', ' ', ' '}, {' ', ' ', ' '}, {' ', ' ', ' '}};
    int row , col;
    char pleyer = 'x';
    
    while (true)
    {
         draw(board);
         cout <<" pleyer "<<pleyer<<" enter row (1 - 3) and colum (1 - 3) : ";
         cin>>row>>col;
         
         row--;
         col--;
         if (row<0 || row >2 || col <0 || col>2 || board[row][col]!=' ')
         {
             cout<<"invalid input! try again  \n";
             continue;
         }
         board[row][col]= pleyer;
         
         if (checkWin (board , pleyer))
         {
             draw(board);
             cout<<"pleyer "<<pleyer<<" winer \n";
             break;
         }
         if (isfull (board))
         {
             draw(board);
             break;
         }
         
         if (pleyer == 'x')
         {
             pleyer = 'o';
         }
         else
         {
             pleyer = 'x';
         }
    }
   
    return 0;
}
