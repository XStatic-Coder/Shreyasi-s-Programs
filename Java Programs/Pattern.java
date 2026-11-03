class Pattern
{
    public static void main()
    {
        for(int i=1;i<=5;i++)
        {
            //forward loop
            for(int j=1;j<=i;j++)
            System.out.print(j);
            //backward loop
            for(int k=i-1;k>0;k--)
            System.out.print(k);
            System.out.println();
        }
    }
}