#include <iostream>
using namespace std;
int *expander(int *ar,int n)
{
int *point=new int[n*2];
for(int i=0;i<n;i++)
*(point+i)=*(ar+i);
return point;
}
int main()
{
cout<<"Enter the number of elements"<<endl;
int n;
cin>>n;
cout<<"Enter the elements"<<endl;
int *p=new int[n];
for(int i=0;i<n;i++)
cin>>*(p+i);
int *temp=expander(p,n);
//now you can print the array just normally as before. It will return the point array pointer values
delete [] p;
delete [] temp;
return 0;
}