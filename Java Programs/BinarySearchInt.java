import java.util.Scanner;
class BinarySearchInt
{
    public static void main()
    {
        Scanner Sc=new Scanner(System.in);
        System.out.println("Enter 10 numbers");
        int[] a=new int[10];
        for(int i=0;i<10;i++)
        a[i]=Sc.nextInt();
        //Selection sort
        for(int i=0;i<10;i++)
        {
            int min=a[i];
            int minpos=i;
            for(int j=i+1;j<10;j++)
            {
               if(a[j]<a[minpos])
               {
                   min=a[j];
                   minpos=j;
               }
            }
            int temp=a[i];
            a[i]=a[minpos];
            a[minpos]=temp;
        }
        System.out.println("Sorted array:");
        for(int i=0;i<10;i++)
        System.out.print(a[i]+" ");
        //Binary Search
        System.out.println("Enter a search element");
        int x=Sc.nextInt();
        int l=0,u=9,pos=-1;
        while(l<=u)
        {
            int mid=(l+u)/2;
            if(a[mid]==x)
            {
                pos=mid+1;
                break;
            }
            else if(a[mid]>x)
            u=mid-1;
            else if(a[mid]<x)
            l=mid+1;
            }
            if(pos==-1)
            System.out.println("Search element not found");
            else
            System.out.println("Search element found at "+pos+" position");
        }
    }
