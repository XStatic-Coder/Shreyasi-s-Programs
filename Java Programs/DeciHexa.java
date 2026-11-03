import java.util.Scanner;
class DeciHexa
{
    int n;
    String Hexa;
    DeciHexa(int m)
    {
        n=m;
    }
    void convert()
    {
        Integer obj=new Integer(n);
        Hexa=obj.toString();
    }
    void display()
    {
        System.out.println("Number taken: "+n);
        System.out.println("String equivalent: "+Hexa);
    }
    public static void main()
    {
        Scanner Sc=new Scanner(System.in);
        System.out.println("Enter a number");
        int m=Sc.nextInt();
        DeciHexa obj1=new DeciHexa(m);
        obj1.convert();
        obj1.display();
    }
    }
