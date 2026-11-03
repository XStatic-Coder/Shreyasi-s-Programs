import java.util.*;
class S_tokenizer
{
public static void main()
{
    Scanner Sc=new Scanner(System.in);
    System.out.println("Enter a sentence");
    String s=Sc.nextLine();
    StringTokenizer str=new StringTokenizer(s,".!? "); 
    char ch;int flag=0;
    int intch;
    String letters="";
    while(str.hasMoreTokens())
    letters+=str.nextToken();//stores all the letters in the string
    for(int i=65;i<=90;i++)//uppercase
    {
    for(int j=0;j<letters.length();j++)
    {
        intch=(int)letters.charAt(j);
        if(i==intch)
        {flag=0;
            break;}
        else
        flag=1;
    }
     if(flag==1)
        break;
}  
if(flag==0)
{ 
for(int i=97;i<=122;i++)//lowercase check
    {
    for(int j=0;j<letters.length();j++)
    {
        intch=(int)letters.charAt(j);
        if(i==intch)
        {flag=0;
            break;}
        else
        {
            flag=1;
        }
    }
     if(flag==1)
        break;
}  }
if(flag==0)
System.out.println("The string is a panagram"); 

else if(flag==1)
System.out.println("The string is not a panagram");
String[] a=new String[s.length()];
for(int i=0;str.hasMoreTokens()==true;i++)
{
  a[i]=str.nextToken();
}
//Bubble sort in descending order
for(int i=0;i<a.length-i;i++)
{
    for(int j=0;j<a.length-i-1;j++)
    {
        if(a[j+1].compareTo(a[j])>0)
        {
            String temp=a[j];
            a[j]=a[j+1];
            a[j+1]=temp;
        }
    }
}
System.out.println("Longest word: "+a[0]+"\nShortest word: "+a[a.length-1]);

}
}


