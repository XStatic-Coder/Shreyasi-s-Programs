import java.util.Scanner;
class LinearSearch
{
    public static void main()
    {
        Scanner Sc=new Scanner(System.in);
        String a[]=new String[4];
        System.out.println("Enter a 4 words in the array");
        for(int i=0;i<4;i++)
            a[i]=Sc.next();
        System.out.println("Inputed array");
        for(int i=0;i<4;i++)
        System.out.print(a[i]+" ");
        System.out.println("Enter a word to be searched in the array");
        String x=Sc.next();
        int pos=-1;
        for(int i=0;i<4;i++)
        {
            if(a[i].compareTo(x)==0)
            {pos++;
                break;
        }
    }
    if(pos==-1)
    System.out.println("Word not found int the array");
    else
    System.out.println("Word found int the array at position "+pos);
}
}