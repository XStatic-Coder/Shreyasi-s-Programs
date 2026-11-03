import java.util.Scanner;
class MinDig
{
    public static void main()
    {
        Scanner Sc=new Scanner(System.in);
        System.out.println("Enter a number");
        int n=Sc.nextInt();
        int min=n%10;
        n/=10;
        while(n>0)
        {
            if(n%10<min)
            min=n%10;
            n=n/10;
        }
        System.out.println("Minimum digit in the number: "+min);
    }
}