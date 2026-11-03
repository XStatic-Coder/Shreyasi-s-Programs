import java.util.Scanner;
class PatternPrinter2
{
    public static void main()
    {
        Scanner Sc=new Scanner(System.in);
      char alpha='A';
      System.out.println("Enter the number of rows");
      int n=Sc.nextInt();
      int midspace=-1;
      for(int i=n;i>0;i--)
      {
          for(int j=1;j<=i;j++,alpha++)//forward letter loop
          System.out.print(alpha);
          if(i==n)
          alpha--;
          //space loop
          for(int m=1;m<=midspace;m++)
          System.out.print(" ");
          midspace+=2;
          //backward letter loop
          if(i==n)
          {
              for(int l=1;l<=i-1;l++)
              System.out.print(--alpha);
          }
          else
          {
              for(int k=1;k<=i;k++)
              System.out.print(--alpha);
          }
          System.out.println();
      }
      alpha='A';
      midspace=7;n=5;
      for(int i=1;i<=5;i++)
      {
          //forward loop
          for(int j=1;j<=i+1;j++,alpha++)
          System.out.print(alpha);
          if(i==n)
          alpha--;
          //space loop
          for(int m=1;m<=midspace;m++)
          System.out.print(" ");
          midspace-=2;
          //backward loop
          if(i==n)
          for(int l=1;l<=i;l++)
          System.out.print(--alpha);
          else
          for(int k=1;k<=i+1;k++)
          System.out.print(--alpha);
          System.out.println();
      }
    }
}