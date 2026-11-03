#include <iostream>
int main()
{
    int x=10;
    std::cout << "x= "<< x << std::endl;
    int y=x++;
    int z=++x;
    std:: cout<< "y= " << y << std::endl<<"z= "<<z;
    return 0;
}