class Loop4
{
    public static void main()
    {
        int leftspace=4;int k1=4,k2=6;int flag=0;
        for(int i=1;i<=5;i++)
        {
            for(int j=1;j<=leftspace;j++)
            System.out.print(" ");
            for(int k=1;k<=9;k++)
            {
                if(i==1)
                {
                    System.out.print("*");
                    break;
                }
                else
                { if(k==k1)
                    {System.out.print("*");
                    for(int l=1;l<=k2-k1-1;l++)
                    System.out.print(" ");
                    flag=1;
                }
                if(flag==1&&k==k2)
                {System.out.print("*");
                    flag=0;
                    break;
            }
        }
        System.out.println();
        k1--;k2++;
    }
}
}
}