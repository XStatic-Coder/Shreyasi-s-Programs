import java.util.Scanner;
class VowelSwitch
{
    public static void main()
    {
        Scanner Sc=new Scanner(System.in);
        System.out.println("Enter a character");
        char ch=Sc.next().charAt(0);
        ch= Character.toUpperCase(ch);
        switch(ch)
        {
            case 'A':
            case 'E':
            case 'I':
            case 'O':
            case 'U':
                System.out.println("Its a vowel");
                break;
                default:
                System.out.println("Its not a vowel");
                    
        }
    }
}