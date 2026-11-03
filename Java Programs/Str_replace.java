import java.util.Scanner;
class Str_replace
{
    public static void main()
    {
        Scanner Sc=new Scanner(System.in);
        System.out.println("Enter a sentence");
        String s=Sc.nextLine();
        s=s.toUpperCase();
        String fstr="";
        char ch;
        for(int i=0;i<s.length();i++)
        {
            ch=s.charAt(i);
                if(Character.isLetter(ch)==true)
                {
                    if("AEIOU".indexOf(ch)!=-1)
            fstr+='V';
            else if("AEIOU".indexOf(ch)==-1)
            fstr+='C';
                }
                else
                fstr+=ch;
            }
             System.out.println("New String: "+fstr);
        }
    }
