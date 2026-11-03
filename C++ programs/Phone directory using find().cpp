#include <iostream>
#include <string>
using namespace std;
int main()
{
cout<<"Search for someone at the phone directory of 10 people by inputting their partial/full name"<<endl;
string s;
getline(cin,s);
string names[10]={"Alejandra Cruz" ,"Joe Looney","Geri Palmer","Li Chen","Holly Gaddis","Sam Wiggins","Bob Kain","Tim Haynes","Warren Gaddis","Ron Palmer"};
string ph_no[10]={"5858747423", "4243568995", "6736252654", "4535345379", "3563657579", "5437647647", "9079079694", "6986979782", "6478475786", "4647475876"};
string str;
int count=0;
for(int i=0;i<10;i++)
{
if(names[i].find(s)!=string::npos)
{cout<<names[i]<<", "<<ph_no[i]<<endl;count++;}
}
if(count==0)
cout<<"There are no matched names in the directory"<<endl;
else
cout<<" The above are the matched names in the directory"<<endl;
return 0;
}