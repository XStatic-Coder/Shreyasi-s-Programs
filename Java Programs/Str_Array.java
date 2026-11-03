import java.util.Scanner;
class Str_Array
{
    public static void main()
    {
        Scanner Sc=new Scanner(System.in);
        System.out.println("Enter a word");
        String s=Sc.next();
        char ch;
        char[] ar=new char[s.length()];
        for(int i=0;i<s.length();i++)
        {
            ch=s.charAt(i);
        ar[i]= ch;           
        }
        
    }
}