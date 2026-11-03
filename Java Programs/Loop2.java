class Loop2
{
    public static void main()
    {
        int n1=1,n2=2;
        for(int i=1;i<=3;i++)
        {
            for(int j=1;j<=5;j++)
            {
                if(j%2==0)
                System.out.print(n2+" ");
                else if(j%2!=0)
                System.out.print(n1+" ");
            }
            System.out.println();
        }
    }
}