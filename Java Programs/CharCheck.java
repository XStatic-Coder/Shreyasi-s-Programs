import java.util.Scanner;
class CharCheck
{
    public static void main()
    {
        Scanner Sc=new Scanner(System.in);
        System.out.println("Enter a character");
        char ch=Sc.next().charAt(0);
        if((ch>='A' && ch<='Z')||(ch>='a' && ch<='z'))
        System.out.println("The character is a letter");
        if(ch>='A' && ch<='Z')
        {
         System.out.println("The character is in upper case");//Upper case check
        if(ch=='A' || ch=='E' || ch=='I' || ch=='O' ||ch=='U')
         System.out.println("The character is a vowel");
         else 
          System.out.println("The character is a consonant");
        }
         else if(ch>='a' && ch<='z')
         {
          System.out.println("The character is in lower case");//Lower case check
          if(ch=='a' || ch=='e' || ch=='i' || ch=='o' ||ch=='u')
         System.out.println("The character is a vowel");
         else 
          System.out.println("The character is a consonant");
              
          }
          else if(Character.isDigit(ch)==true)
          System.out.println("The character is a digit");//Digit check
          else if(Character.isWhitespace(ch)==true)
          System.out.println("The character is a whitespace");//Whitespace check
          else
          System.out.println("The character is a special character");
    }
    
}