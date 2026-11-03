#include <iostream>
using namespace std;
double median(int *ar,int n)
{
//assume that the array is already sorted
double median=0;
if(n%2==1)//odd 
median=ar[(n+1)/2-1];
else //even
median=(ar[n/2]+ar[n/2-1])/2.0;
return median;
}
int main()
{
cout<<"Enter the number of elements"<<endl;
int n;
cin>>n;
int *p=new int[n];
cout<<"Enter the numbers"<<endl;
for(int i=0;i<n;i++) 
cin>>*(p+i);
double med=median(p,n);
cout<<"Median: "<<med;
delete [] p;
return 0;
}