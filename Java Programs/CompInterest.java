import java.util.Scanner;
class CompInterest
{
    public static void main()
    {
        Scanner Sc=new Scanner(System.in);
        System.out.println("Enter the principal amount");
        double P=Sc.nextDouble();
        System.out.println("Enter the rate of interest");
        double r=Sc.nextDouble();
        System.out.println("Enter the time period(in years)");
        int n=Sc.nextInt();
        double A=P*Math.pow((1+r/100.0),n);
        System.out.println("Compound interest: Rs."+(A-P));
    }
}