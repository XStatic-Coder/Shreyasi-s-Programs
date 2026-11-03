#include <iostream>
using namespace std;
int *allocate(int num)
{
int *ptr=new int[num];//dynamic allocation. Memory is stored in heap memory.

return ptr;
}
int main()
{
cout<<"Enter the number of elements of the array:"<<endl;
int n;
cin>>n;
int *p=allocate(n);
delete [] p;
return 0;
}