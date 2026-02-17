#include<iostream>
using namespace std;
int currentPlayer;
char currentMarker;
char board[3][3]={{'1','2','3'},{'4','5','6'},{'7','8','9'}};

void drawBoard()
{
    cout<<"  "<<board[0][0]<<" | "<<board[0][1]<<" | "<<board[0][2]<<" \n ";
    cout<<"---|---|---\n";
    cout<<"  "<<board[1][0]<<" | "<<board[1][1]<<" | "<<board[1][2]<<" \n ";
    cout<<"---|---|---\n";
    cout<<"  "<<board[2][0]<<" | "<<board[2][1]<<" | "<<board[2][2]<<" \n ";
    // cout<<"---|---|---\n";
}

bool placeHolder(int slot)
{
    int row=(slot-1)/3;
    int col=(slot-1)%3;

    if(board[row][col] !='X' && board[row][col]!='O')
    {
        board[row][col]=currentMarker;
        return true;
    }
    else {return false;}

}

int winner()
{
    //rows check 
    for(int i=0;i<3;i++)
    {
        if (board[i][0]==board[i][1] && board[i][1]==board[i][2])
        return currentPlayer;
    }
    //col check
    for(int j=0;j<3;j++)
    {
        if (board[0][j]==board[1][j] && board[1][j]==board[2][j])
        return currentPlayer;
    }
    //diagnols
    if(board[0][0]==board[1][1] && board[1][1]==board[2][2]) {return currentPlayer;}
    if(board[0][2]==board[1][1] && board[1][1]==board[2][0]) {return currentPlayer;}

    return 0;
    
}

void swapPlayerAndMarker()
{
    if(currentMarker=='X')
    {
        currentMarker='O';
    }
    else{
        currentMarker='X';
    }
    if(currentPlayer==1)
    {
        currentPlayer=2;
    }
    else{
        currentPlayer=1;
    }
}

void game()
{
    cout<<"Player 1 choose your marker : X or O";
    char MarkerP1;
    cin>>MarkerP1;

    currentPlayer=1;
    currentMarker=MarkerP1;
    drawBoard();

    int playerWon;
    for(int i=0;i<9;i++)
    {
        cout<<"its Player "<<currentPlayer<<" 's turn enter your slot: ";
        int slot;
        cin>>slot;

        if(slot<1||slot>9)
        {
            i--;
            cout<<"its not a valid slot please try again ";
            continue;
        }
        if (!placeHolder(slot))
        {
            cout<<"Slot Occupied Try Again \n";
            i--;
            continue;
        }
        drawBoard();

        playerWon=winner();
        if(playerWon==1)
        {
            cout<<"player 1 won \n";
            break;
        }
        else if(playerWon==2)
        {
            cout<<"player 2 won \n";
            break;
        }
        
        swapPlayerAndMarker();

    }
    if(playerWon == 0)
        {
            cout<<"Its A Tie ";
        }
}
int main()
{

    game();
    return 0;
}