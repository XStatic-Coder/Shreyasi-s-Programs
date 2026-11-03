import java.util.Scanner;
class Quadratic
{
    public static void main()
    {
        Scanner Sc=new Scanner(System.in);
        double r1=0,r2=0;
        System.out.println("Enter the coefficients of x^2, x and the value of the constant");
        double a=Sc.nextDouble();
        double b=Sc.nextDouble();
        double c=Sc.nextDouble();
        double D=b*b-4*a*c;
        if(D>0){
        r1=(-b+Math.sqrt(D))/(2*a);
        r2=(-b-Math.sqrt(D))/(2*a);
        System.out.println("Root 1: "+r1+" Root 2: "+r2);
    }
    else if(D==0)
    {
    r1=-b/(2*a);
    r2=r1;
    System.out.println("Root 1: "+r1+"Root 2: "+r2);
}
else if(D<0)

    System.out.println("Roots are imaginary");

}
}