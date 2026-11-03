import java.util.Scanner;
class InsertionSort
{
    public static void main()
    {
        Scanner Sc=new Scanner(System.in);
        int a[]=new int[5];
        System.out.println("Enter a 5 numbers in the array");
        for(int i=0;i<5;i++)
            a[i]=Sc.nextInt();
        System.out.println("Inputed array");
        for(int i=0;i<5;i++)
        System.out.print(a[i]+" ");
        //Insertion sort
        int j,temp;
        for(int i=0;i<a.length;i++)
        {
            temp=a[i];
            for(j=i-1;j>=0&&temp<=a[j];j--)
            a[j+1]=a[j];
            a[j+1]=temp;
        }
        System.out.println("\nSorted array");
        for(int i=0;i<a.length;i++)
        System.out.print(a[i]+" ");
    }
}