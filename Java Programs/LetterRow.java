import java.util.Scanner;
class LetterRow
{
    public static void main()
    {
       Scanner Sc=new Scanner(System.in);
       System.out.println("Enter the number of rows");
       int n=Sc.nextInt();
       int leftspace=n-1;
       char alpha='A';
       for(int i=1;i<=n;i++)
       {
           for(int j=1;j<=leftspace;j++)
           {
               System.out.print(" ");
           }
           for(int k=1;k<=i;k++,alpha++)//forward letter pattern
           {
               System.out.print(alpha);
       }
       alpha--;//as the forward loop goes till 1 extra character
       for(int l=1;l<=i-1;l++)
       {
           System.out.print(--alpha);
       }
       System.out.println();
       leftspace--;
    }
}
}