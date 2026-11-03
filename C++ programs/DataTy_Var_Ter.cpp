#include <iostream>
int main()
{
using namespace std;
int num{};//another variable wiritng type. Here those braces automatically initialise num to 0 so zero gets printed. Different from normal declaring was that stored garbage values.
 cout<<"Trying out variable braces "<<endl<<num<<endl;
 double price=9.99;
float p=3737.087f;//always write f or F for float otherwise compiler will think it as a double value and try to store it in float which will produce and error.
 int tax=10;
 long t=138392924l;//Same for long and int. Use l or L. Limit 2bill to -2bill. For super long nos use some no. and then ll or LL.
 
 auto k1=p==t?true:false;//you can use auto to make the compiler judge what data type is it.
 bool k2=(tax==t)?true:false;//you can write the part before ? without using brackets like p==t?true... like this too.
 cout<<"Boolean results with nos "<<endl<<k1<<endl<<k2<<endl<<"Boolean results without nos "<<endl<<boolalpha<<k1<<endl<<k2;
  return 0;
}