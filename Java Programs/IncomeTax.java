import java.util.Scanner;
class IncomeTax
{
    public static void main()
    {
        Scanner Sc=new Scanner(System.in);
        System.out.println("Enter the income of the person");
        int n=Sc.nextInt();
        double tax=0;
        if(n<=300000)
       
            System.out.println("Tax= Rs."+tax);
        else if(n>300000 && n<=600000)
        {
            tax=(5/100.0)*n;
        System.out.println("Tax= Rs."+tax);
    }
    else if(n>600000 && n<=900000)
        {
            tax=(10/100.0)*n;
        System.out.println("Tax= Rs."+tax);
    }
    else if(n>900000 && n<=1200000)
        {
            tax=(15/100.0)*n;
        System.out.println("Tax= Rs."+tax);
    }
    else if(n>1200000 && n<=1500000)
        {
            tax=(20/100.0)*n;
        System.out.println("Tax= Rs."+tax);
    }
    else if(n>1500000)
    {
        tax=(30/100.0)*n;
        System.out.println("Tax= Rs."+tax);
    }
}
}