import java.util.Scanner;
class Series1
{
   /*double series(int x,int n)
    {
        double s1=0,s2=0;
        double fact=1;
        for(int i=1;i<=n-1;i++)
        {
            for(int j=1;j<=i;j++)
            {
                fact*=j;
            }
            if(i%2==0)//even sum
            s2+=Math.pow(x,i)/fact;
            else if(i%2!=0)//odd sum
            s1+=Math.pow(x,i)/fact;
        }
        double sum=1+s2-s1;
        return sum;
    }*/
    
    public static void main()
    {
        Scanner Sc=new Scanner(System.in);
        System.out.println("Enter the number of terms in the series and the number to be utilised in the series");
        int n=Sc.nextInt();
        int x=Sc.nextInt();
        Series1 obj=new Series1();
        System.out.println("Sum of the series= ");
    }
}