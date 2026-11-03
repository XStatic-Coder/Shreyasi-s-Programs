import java.util.Scanner;
class Method1
{
    boolean isprime(int a)
{
    int flag=0;
    for(int i=2;i<=a/2;i++)
    {
        if(a%i==0)
        flag++;
    }
    if(flag>0)
    return false;
    else
    return true;
}
public static void main()
{
    Scanner Sc=new Scanner(System.in);
    System.out.println("Enter a number");
    int n=Sc.nextInt();
    Method1 obj=new Method1();
    System.out.println("The number is prime: "+obj.isprime(n));
}
}