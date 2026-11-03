class Rhombus
{
    public static void main()
    {
        int leftspace=4;
        int midspace=1;
        for(int i=1;i<=5;i++)
        {
            for(int j=1;j<=leftspace;j++)
            System.out.print(" ");
            System.out.print("*");
            for(int l=1;l<=midspace;l++)
            {
                if(i==1)
                break;
                else
            System.out.print(" ");
        }
        if(i!=1)
            System.out.print("*");
            leftspace--;
            if(i!=1)
            midspace+=2;
            System.out.println();
        }
        midspace=5;
        leftspace=1;
        for(int m=1;m<=4;m++)
        {
            for(int n=1;n<=leftspace;n++)
            System.out.print(" ");
            System.out.print("*");
            for(int o=1;o<=midspace;o++)
            {
                if(m==4)
                break;
                else
                 System.out.print(" ");
            }
            if(m!=4)
            System.out.print("*");
            leftspace++;
            if(m!=4)
            midspace-=2;
            System.out.println();
        }
    }
}