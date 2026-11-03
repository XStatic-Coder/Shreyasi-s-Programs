import java.util.Scanner;
class Automorphic
{
    int l,u,count;
    //l=lower limit, u=upper limit, count=frequency of the automorphic numbers between l and u
    void getData()
    {
        Scanner Sc=new Scanner(System.in);
        System.out.println("Enter the lower and upper limit");
         l=Sc.nextInt();
        u=Sc.nextInt();
    }
    boolean check(int n)
    {
        int str=n*n;
        if(str%10==n)
        return true;
        else
        return false;
    }
    void list()
    {boolean chk;
    for(int i=l;i<=u;i++)
    {
        chk=check(i);
        if(chk==true)
        System.out.println(i+ " is Automorphic");
        else if(chk==false)
        System.out.println(i+" is not Automorphic");
    }
    }
    public static void main()
    {
        Automorphic obj=new Automorphic();
        obj.getData();
        obj.list();//check(int n) gets called within list() method
    }
}
