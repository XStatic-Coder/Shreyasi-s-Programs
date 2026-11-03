import java.util.Scanner;
class LetterReplace
{
    public static void main()
    {
        Scanner Sc=new Scanner(System.in);
        System.out.println("Enter a word");
        String s=Sc.next();
        char ch;
        String word="";
        for(int i=0;i<s.length();i++)
        {
            ch=s.charAt(i);
            if(ch=='z')
            word+='a';
            else if(ch=='Z')
            word+='A';
            else
            {
            int x=(int)ch+1;
             ch=(char)x;
            word+=ch;
        }
    }
    System.out.println("New word: "+word);
    }
}