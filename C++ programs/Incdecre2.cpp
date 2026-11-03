#include <iostream>
int main()
{
using namespace std;
    int x=10;
    cout << "x= "<< x << endl;
    int y=x++;
    int z=++x;
    cout<< "y= " << y << endl<<"z= "<<z;
    return 0;
}