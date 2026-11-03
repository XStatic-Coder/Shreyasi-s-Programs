import java.util.Scanner;
class Series2
{
    public static void main()
    {
        //to print the series 0,7,26,63,......upto n terms
        Scanner Sc=new Scanner(System.in);
        System.out.println("Enter the number of terms of the series");
        int n=Sc.nextInt();
        for(int i=1;i<=n;i++)
        {
            System.out.print((i*i*i-1)+" ");
        }
    }
}