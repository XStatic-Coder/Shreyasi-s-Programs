import java.util.Scanner;
class DigRoot
{
    public static void main()
    {
        Scanner Sc=new Scanner(System.in);
        System.out.println("Enter a number");
        int n=Sc.nextInt();
        int r=0;int c=n;
        int dig=0;
        while(c>0)
        {
            c/=10;
            dig++;
        }
        System.out.println("Square roots of each of the digits are:-");
        for(int i=dig-1;i>=0;i--)
        {
            r=n/(int)Math.pow(10,i);//number extraction
            System.out.println(Math.sqrt(r));
            n=n-r*(int)Math.pow(10,i);
        }
    }
}