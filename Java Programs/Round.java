import java.util.Scanner;
class Round
{
    public static void main()
    {
        Scanner Sc=new Scanner(System.in);
        System.out.println("Enter a fractional number");
        double n=Sc.nextDouble();
        System.out.println("Enter the number of digits you want to round up to");
        int x=Sc.nextInt();
        int m=(int)n;
        double o=n-m;double p=m*(1/10.0);
        int q=0,r=0,s=0;int c=x;
        if(o==0)
        {
            while(c>2)
            {
                p*=(1/10.0);
                c--;
            }
            q=(int)p;
            s=q*10;//only the last digit which is to be considered
            r=q-s; 
            if(s<5)
            System.out.println("Rounded off number= "+r);
            else if(s>5)
            {
                r+=1;
                System.out.println("Rounded off number= "+r);
            }
            else if(s==5)
            {
                if(r%2==0)
                System.out.println("Rounded off number= "+r);
                else 
                System.out.println("Rounded off number= "+(r+1));
            }
        }
        int dig=0;double copy=o;
        if(o>0)
        {
            
        }
    }
}
