import java.util.Scanner;
class Roundoff
{
    public static void main()
    {
        Scanner Sc=new Scanner(System.in);
        System.out.println("Enter a fractional number");
        double n=Sc.nextDouble();
        System.out.println("Let the digits you want to round off to be 2");
        int m=(int)n;//The non-fractional digits
        double o=n-m;//The fractional part
        int copy;double p=o*10*10*10;
       int q=(int)p;
       int r=q%10;;
       int s=q/10;
       if(r>=5)
       s=s+1;
       System.out.println("New number= "+(m+(s*(1/10.0)*(1/10.0))));
    
}
}