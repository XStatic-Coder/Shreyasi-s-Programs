import java.util.Scanner;
class ValidDate
{
    public static void main()
    {
        Scanner Sc=new Scanner(System.in);
        System.out.println("Enter the date of the month, month and the year(4 digit input until 2024) of your choice");
        int date=Sc.nextInt();
        int month=Sc.nextInt();
        int year=Sc.nextInt();
        if(month==2)
        {
       if(year%4==0 || year%400==0)
       {
           System.out.println("The inputed year is a leap year");
       if(date<=29&& year<=2024)
       System.out.println("The inputed date is valid");
else 
        System.out.println("The inputed date is invalid");}
 if(date<=28 && year<=2024)
        System.out.println("The inputed date is valid");
        else 
        System.out.println("The inputed date is invalid");
    }
else if(month<=12 && date<=30&& year<=2024 || month<=12 && date<=31&& year<=2024)
System.out.println("The inputed year is valid");
else 
System.out.println("The inputed year is invalid");
}
}

