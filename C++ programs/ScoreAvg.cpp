#include <iostream>
#include <algorithm>
using namespace std;

void sortArray(double *array,int n)
{
sort(array,array+n);
}
double avgScore(double *a,int n)
{
double avg=0;
for(int i=0;i<n;i++)
avg+=*(a+i);
avg/=n;
return avg;
}
int main()
{
cout<<"Enter the number of test scores"<<endl;
int n;
cin>>n;
double *arr=new double[n];
cout<<"Enter "<<n <<" amount of test scores:-"<<endl;
for(int i=0;i<n;i++)
{
cin>>*(arr+i);//or arr[i]
while(arr[i]<0)
{
cout<<"Score entered cannot be negative. Enter again." <<endl;
cin>>arr[i];}}
sortArray(arr,n);
cout<<"Sorted list of scores:-" <<endl;
for(int i=0;i<n;i++)
cout<<*(arr+i)<<" ";
cout<<"\nAverage score: " <<avgScore(arr,n)<<endl;
delete [] arr;
return 0;
}


