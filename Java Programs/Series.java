import java.util.Scanner;
class Series
{
    public static void main()
    {
        Scanner Sc=new Scanner(System.in);
        System.out.println("Enter the number used in the series and the number of terms in the series");
        int x=Sc.nextInt();
        int n=Sc.nextInt();
        double sum1=0;//odd power sum
        double sum2=0;//even power sum
        double fact=1;
       for(int i=1;i<=n-1;i++)
        {
            for(int j=1;j<=i;j++)//factorial loop
            
                fact*=j;
            if(i%2!=0)
            sum1+=Math.pow(x,i)/fact;
            else if(i%2==0)
            sum2+=Math.pow(x,i)/fact;
        }
        System.out.println("Sum of the series= "+(sum2-sum1+1));
    }
}