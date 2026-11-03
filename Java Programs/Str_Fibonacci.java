import java.util.Scanner;
class Str_Fibonacci
{
    public static void main()
    {
       Scanner Sc=new Scanner(System.in);
       String s1="a";
       String s2="b";
       String s3="";
       System.out.println("Enter the number of terms of the series"); 
       int n=Sc.nextInt();
       System.out.print("The series: "+s1+" "+s2);
       for(int i=0;i<n-2;i++)
       {
           s3=s1+s2;
           s1=s2;
           s2=s3;
           System.out.print(" "+s2);
       }
    }
}