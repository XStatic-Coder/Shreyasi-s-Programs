class Loop3
{
    public static void main()
    {
        int leftspace=3;
        int star=1;
        for(int i=1;i<=4;i++)
        {
            for(int j=1;j<=leftspace;j++)
            {
                System.out.print(" ");
            }
            for(int k=1;k<=star;k++)
            {
                System.out.print("*");
                
            }
            System.out.println();
            leftspace--;
                star+=2;
        }
        star=5;leftspace=1;
            for(int l=1;l<=3;l++)
            {
               for(int m=1;m<=leftspace;m++)
               {
                   System.out.print(" ");
               }
               for(int n=1;n<=star;n++)
               {
                   System.out.print("*");
               }
               System.out.println();
               leftspace++;
                star-=2;
            }
        }
}
