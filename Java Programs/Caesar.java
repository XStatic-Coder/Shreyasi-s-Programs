import java.util.*;
class Caesar
{
    public static void main()
    {
        Scanner Sc=new Scanner(System.in);
        System.out.println("Enter a sentence");
        String s=Sc.nextLine();
        StringTokenizer obj=new StringTokenizer(s,".! ?,");
        char ch; int chint;
        String word="";
        while(obj.hasMoreTokens())
        {
            word=obj.nextToken();
            for(int i=0;i<word.length();i++)
            {
                ch=s.charAt(i);
                
            }
            
        }
    }
}