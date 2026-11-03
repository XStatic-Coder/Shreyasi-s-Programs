import java.util.Scanner;
class String_Letter
{
    public static void main()
    {
        Scanner Sc=new Scanner(System.in);
        System.out.println("Enter a string");
        String s=Sc.nextLine();
        int cletter=0,cdigit=0,cspecial=0,cupper=0,clower=0,cblank=0;
        char ch;
        for(int i=0;i<s.length();i++)
        {
            ch=s.charAt(i);
            if(Character.isLetter(ch)==true)
            {
            cletter++;
            if(ch>='A'&&ch<='Z')
            cupper++;
            else if(ch>'a' && ch <='z')
            clower++;
        }
            else if(Character.isDigit(ch)==true)
            cdigit++;
            
            else if(Character.isLetterOrDigit(ch)==false&& Character.isWhitespace(ch)==false)
            cspecial++;
            else if(ch==' ')//Character.isWhitespace(ch)==true
            cblank++;
           
        }
        System.out.println("Total no. of letters: "+cletter+"\nTotal no. of digits: "+cdigit+"\nTotal no. of special characters: "+cspecial+"\nTotal no. of blank spaces: "+cblank+"\nTotal no. of uppercase letters: "+cupper+"\nTotal no. of lowercase letters: "+clower);
    }
}