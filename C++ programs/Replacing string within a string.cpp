#include <iostream>
#include <cstring>
using namespace std;
void replaceString(char string1[],char string2[],char string3[])
{
char *ptr=strstr(string1,string2);
char *start=string1;//used to find the current position in string1
char result[1000];//stored the final string
int k=0;//index of result
while(ptr!=nullptr)
{
int index=ptr-start ;//index where the string2 starts in string1
for(int i=0;i<index;i++,k++)
{
result[k]=*start;//all the characters before the index of string2 has been written in result
start++;
}
for(int i=0;i<strlen(string3);i++,k++)
result[k]=string3[i];//replaced string inserted

start=ptr+strlen(string2);//because start is the pointer to string1 and since this cstring never changes so in start the remains the and not that if string2=the,string3=that
ptr=strstr(ptr+strlen(string2),string2);//finds the address of the next place where string2 is written
if(ptr==nullptr)
break;
else
{continue;}
}
while(*start != '\0')//once ptr is null then it just copies the rest of the string1
{
    result[k++] = *start;
    start++;
}
result[k]='\0';
cout<<"Replaced sentence: "<<result<<endl;
}
int main()
{
cout<<"Enter the original string,the string to be changed and the replaced string to be placed in its place respectively"<<endl;
char s1[100];
char s2[100];
char s3[100];
cin.getline(s1,100);
cin.getline(s2,100);
cin.getline(s3,100);
replaceString(s1,s2,s3);
return 0;
}