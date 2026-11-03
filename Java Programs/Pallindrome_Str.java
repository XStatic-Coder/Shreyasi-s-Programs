import java.util.Scanner;
class Pallindrome_Str
{
    public static void main()
    {
        Scanner Sc=new Scanner(System.in);
        System.out.println("Enter a sentence to check whether each word is pallindrome or not");
        String s=Sc.nextLine();
        String word="",revword="";
        char ch,ch1;
        int j;
        int str=0;
        for(int i=0;i<s.length();i++)
        {
           ch=s.charAt(i);
           if(ch==' ')
           {
            word=s.substring(0,i);
           }
           
           for(j=0;j<word.length();j++)
           {ch1=word.charAt(word.length()-j-1);
           revword+=ch1;
        }
        if(word==revword)
        str=0;
        else
        str=1;
        word="";
        revword="";
    }
    if(str==1)
    System.out.println("String not pallindrome");
    else if(str==0)
    System.out.println("String pallindrome");
}
}