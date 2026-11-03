import java.util.Scanner;
class Str_CaseConvert
{
    public static void main()
    {
        Scanner Sc=new Scanner(System.in);
        System.out.println("Enter a sentence");
        String s=Sc.nextLine();
        String newstr="";
        char ch;
        for(int i=0;i<s.length();i++)
        {
            ch=s.charAt(i);
            if(Character.isUpperCase(ch)==true)
            ch=Character.toLowerCase(ch);
            else if(Character.isLowerCase(ch)==true)
            ch=Character.toUpperCase(ch);
            newstr+=ch;
        }
        System.out.println("New sentence: "+newstr);
    }
}