import java.util.Scanner;
class ArrayMerge//also remove the duplicates along with it
{
    void merge(int Array1[],int Array2[])//call by reference
    {
        int l=Array1.length+1;//6
        int[] a=new int[l];
        for(int i=0;i<l;i++)
        {
            if(i<Array1.length)
            a[i]=Array1[i];
            else 
            {
                int c=i-Array1.length;
                for(int j=0;j<Array2.length;j++)
                {
                  
                }
                a[i]=Array2[c];
            }
        }
        System.out.print("The merged array is:-");
        for(int i=0;i<a.length;i++)
        System.out.print(a[i]+ " ");
}
    public static void main()
    {
        int Array1[]={78,90,100,45,67};
        int Array2[]={10,67,200,90};
        ArrayMerge obj=new ArrayMerge();
        obj.merge(Array1,Array2);
    }
}