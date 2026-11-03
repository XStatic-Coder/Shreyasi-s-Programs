#include <iostream>
#include <vector>
int flag=0,a,b;
using namespace std;
vector <vector <char>> board(3,vector <char>(3,'*'));
/*here the second vector char thing in <> is the data type of vector just like <char> or <int>. 
This is how data types are written for 2D vectors.Board is just the name of the vector.
in the () 3 represents the number of rows and the words after the comma is the thing that is to be the thing stored in each row.
That thing is a temporary 1D vector(as it does not have a name so it is temporary).
So each row is copy-pasting a temporary vector hence creating a 2D vector.*/
void x_check()
{
board[a-1][b-1]='X';
//row
for(int i=0;i<3;i++)
{
if(board[i][0]=='X'&&board[i][1]=='X'&&board[i][2]=='X')
{cout<<"Player 1 wins."<<endl;flag=1;return;}
}
//column
for(int j=0;j<3;j++)
{
if(board[0][j]=='X'&&board[1][j]=='X'&&board[2][j]=='X')
{cout<<"Player 1 wins."<<endl;flag=1;return;}
}
//diagonal
if(board[0][0]=='X'&&board[1][1]=='X'&&board[2][2]=='X')
{cout<<"Player 1 wins."<<endl;flag=1;return;}
else if(board[0][2]=='X'&&board[1][1]=='X'&&board[2][0]=='X')
{cout<<"Player 1 wins."<<endl;flag=1;return;}
}

void o_check()
{
board[a-1][b-1]='O';
//row
for(int i=0;i<3;i++)
{
if(board[i][0]=='O'&&board[i][1]=='O'&&board[i][2]=='O')
{cout<<"Player 2 wins."<<endl;flag=1;return;}
}
//column
for(int j=0;j<3;j++)
{
if(board[0][j]=='O'&&board[1][j]=='O'&&board[2][j]=='O')
{cout<<"Player 2 wins."<<endl;flag=1;return;}
}
//diagonal

if(board[0][0]=='O'&&board[1][1]=='O'&&board[2][2]=='O')
{cout<<"Player 2 wins."<<endl;flag=1;return;}

else if(board[0][2]=='O'&&board[1][1]=='O'&&board[2][0]=='O')
{cout<<"Player 2 wins."<<endl;flag=1;return;}
}
void display()
{
for(int i=0;i<3;i++)
{
for(int j=0;j<3;j++)
cout<<board[i][j];
cout<<endl;
}
}
void validity()
{
bool valid=false;
while(valid==false)
{
if(a>3||a<1)
{
cout<<"Enter the row number again." <<endl;
cin>>a;
}
else if(b>3||b<1)
{
cout<<"Enter the column number again." <<endl;
cin>>b;
}
else
valid=true;
}
}
bool no_replace()
{
if(board[a-1][b-1]!='*')
return false;
else
return true;
}
int main()
{
cout<<"Tic-Tac-Toe Game:-" <<endl;
do{
display();
cout<<"Player 1 uses X and player 2 uses O respectively."<<endl;
for(int i=0;i<9;i++)
{
if(i%2==0)
{
//Player 1
cout<<"Player 1 enter the position(i.e. row and the column number) of X"<<endl;
cin>>a>>b;
validity();

while(no_replace()==false)
{
    cout<<"This square is occupied. Enter another position.\n";
    cin>>a>>b;
    validity();
}
x_check();
display();
if(flag==1)
break;

}
else
{
//Player 2
cout<<"Player 2 enter the position(i.e. row and the column number) of O"<<endl;
cin>>a>>b;
validity();
while(no_replace()==false)
{
    cout<<"This square is occupied. Enter another position.\n";
    cin>>a>>b;
    validity();
}

o_check();
display();
if(flag==1)
break;

}
}
if(flag==0)
cout<<"Draw"<<endl;
cout<<" Do you want to play again: Y or N"<<endl;
char c;
cin>>c;
if(c=='N')
{cout<<"Program ended" <<endl;
break;}
else
{cout<<"The game restarts:-"<<endl;
flag=0;
for(int i=0;i<3;i++)
{
for(int j=0;j<3;j++)
board[i][j]='*';
}
}
}while(true);//infinte loop
return 0;
}
