class LetterRow1
{
    public static void main()
    {
        char alpha='A';int ck1=6,ck2=5;int space=1;
        for(int i=1;i<=6;i++,ck1--,ck2--)
        {
            for(int j=1;j<=ck1;j++,alpha++)//forward loop
            {
                System.out.print(alpha);
            }
            alpha--;
            for(int l=1;l<=space;l++)
            {
             if(i==1)
            break;
        System.out.print(" ");
        }
            while(alpha>='A')
            {alpha--;
                System.out.print(alpha);
            }
            System.out.println();
            if(i==1)
            space=1;
            else
            space+=2;
        }
    }
}