#include <iostream>
#include <string>
int main()
{
using namespace std;
int n;
cout<<"Enter the number of students"<<endl;
cin>>n;
if(n<1||n>25)
{
cout<<"Invalid input. Program ended.";
return 0 ;
}
cout<<"Enter names of all the students\n";
string ar[n];
for(int i=0;i<n;i++)
cin>>ar[i];
sort(ar,ar+n);
cout<<"Student at the front of lin: "<<ar[0]<<" and at the back of the line is "<<ar[n-1];
return 0;
}