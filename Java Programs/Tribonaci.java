import java.util.Scanner;
class Tribonaci
{
    public static void main()
    {
        Scanner Sc=new Scanner(System.in);
        int n1=-1,n2=0,n3=1;
        int sum=0;
        System.out.println("Enter the number of terms of the series");
        int n=Sc.nextInt();
        if(n>3)
        System.out.print("Tribonacci series: "+n1+" "+n2+" "+n3+" ");
        else
        {
            if(n==1)
            System.out.print("Tribonacci series: "+n1+" ");
            else if(n==2)
            System.out.print("Tribonacci series: "+n1+" "+n2+" ");
            else if(n==3)
            System.out.print("Tribonacci series: "+n1+" "+n2+" "+n3+" ");
        }
        while(n-3>0)
        {
            sum=n1+n2+n3;
            n1=n2;
            n2=n3;
            n3=sum;
            System.out.print(n3+" ");
            n--;
        }
    }
}