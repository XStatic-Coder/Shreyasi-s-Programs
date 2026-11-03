import java.util.Scanner;
class ArraySort1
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
        //Bubble sort in ascending order
        for(int i=0;i<4-1;i++)
        {
            for(int j=0;j<4-i-1;j++)
            {
                if(a[j].compareTo(a[j+1])>0)
                {
                    String temp=a[j];
                    a[j]=a[j+1];
                    a[j+1]=temp;
                }
            }
        }
        System.out.println("\nSorted array: ");
        for(int i=0;i<4;i++)
        System.out.print(a[i]+ " ");
    }
}