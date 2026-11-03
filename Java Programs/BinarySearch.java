import java.util.Scanner;
class BinarySearch
{
    public static void main()
    {
        Scanner Sc=new Scanner(System.in);
        String a[]=new String[10];
        System.out.println("Enter 10 words");
        for(int i=0;i<10;i++)
        a[i]=Sc.next();
        //Selection sort
        for(int i=0;i<a.length;i++)
        {
            String min=a[i];
            int minpos=i;
            for(int j=i+1;j<10;j++)
            {
               if(a[j].compareTo(min)<0)
               {min=a[j];
               minpos=j;
            }
        }
        //swap the ith element with the min element found
        String temp=a[i];
        a[i]=a[minpos];
        a[minpos]=temp;
        }
        System.out.println("Sorted array");
        for(int i=0;i<10;i++)
        System.out.print(a[i]+" ");
        
        int l=0,u=10-1,pos=-1;
        System.out.println("\nEnter the search element:");
        String x=Sc.next();
        while(l<=u)
        {
            int mid=(l+u)/2;
            if(x.equals(a[mid]))
            {pos=mid+1;//element found at mid position
                break;}
            else if(x.compareTo(a[mid])>0)
            l=mid+1;
            else if(x.compareTo(a[mid])<0)
            u=mid-1;
        }
        if(pos==-1)
        System.out.println("Not found");
        else
        System.out.println("Found at "+pos+" position");
    }
}