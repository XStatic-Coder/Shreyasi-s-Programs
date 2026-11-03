import java.util.Scanner;
class LoopSwitch
{
    public static void main()
    {
        Scanner Sc=new Scanner(System.in);
      int flagrun=0;//To check whether you want to run the program again or not
      do
      {
          System.out.println("1. Prime Number\n2. Pallindrome number\n3. Harshad number\n4. Armstrong number\n5. Kaprekar number\n6. Disarium number\n7. Neon number\n8. Exit the program");
      System.out.println("Make your choice");
      int c=Sc.nextInt();
      System.out.println("Enter a number");
        int n=Sc.nextInt(); 
      switch(c)
      {
          case 1://Prime number check
              int flag=0;
              for(int i=2;i<=n/2;i++)
              {
                  if(n%i==0)
                  flag=1;
              }
              if(flag==1)
              System.out.println("The number is not a prime number");
              else if(flag==0)
              System.out.println("The number is a prime number");
              break;
              case 2://Pallindrome check
                 int rev=0;int r=n;
                 while(r>0)
                 {
                     rev=rev*10+(r%10);
                     r/=10;
                 }
                 if(rev==n)
                 System.out.println("The number is a pallindrome number");
                 else 
                 System.out.println("The number is not a pallindrome number");
                 break;
                 case 3://Harshad number check
                     int sum=0;int x=n;
                     while(x>0)
                     {
                         sum+=x%10;
                         x/=10;
                     }
                     if(n%sum==0)
                     System.out.println("The number is a Harshad number");
                     else
                     System.out.println("The number is not a Harshad number");
                     break;
                     case 4://Armstrong number check
                         int str=n; int dig=0;
                         while(str>0)
                         {
                             str=str/10;
                             dig++;
                         }
                         str=n;int s=0;
                         while(str>0)
                         {
                            s+=Math.pow(str%10,dig);
                             str/=10;
                         }
                         if(s==n)
                         System.out.println("The number is a Armstrong number");
                         else
                         System.out.println("The number is not a Armstrong number");
                         break;
                        case 5://Kaprekar number check
                            int num1=n;int d1=0,d2=1;
                            int num=n*n;
                            while(num1>0)//no of digits in no
                            {
                            num1/=10;
                            d1++;
                        }
                        
                        int sum1=(int)(num%Math.pow(10,d1)+num/Math.pow(10,d1));
                        System.out.println(sum1);
                        if(sum1==n)
                        System.out.println("Kaprekar number");
                        else 
                        System.out.println("Not a Kaprekar number");
                             break;
                             case 6://Disarium number
                                 int sum2=0;
                                 int copy=n;
                                 int copy1=n;
                                 int d3=0;
                                 while(copy>0)
                                 {
                                     copy/=10;
                                     d3++;
                                 }
                                 while(copy1>0)
                                 {
                                     sum2+=Math.pow(copy1%10,d3);
                                     copy1/=10;
                                     d3--;
                                    }
                                    if(sum2==n)
                                    System.out.println("The number is a disarium number");
                                    else
                                    System.out.println("The number is not a disarium number");
                                    break;
                                    case 7://Neon number check
                                        int num2=n*n;
                                        int sum3=0;
                                        while(num2>0)
                                        {
                                            sum3+=num2%10;
                                            num2/=10;
                                        }
                                        if(sum3==n)
                                        System.out.println("The number is a neon number");
                                        else
                                        System.out.println("The number is not a neon number");
                                        break;
                                        case 8://Exit program 
                                            System.out.println("The program has been exited");
                                            System.exit(0);
                                        default:
                                            System.out.println("Invalid choice");
                                        }
            System.out.println("Do you wish to run this program again? Answer in Y or N");
            char ch=Sc.next().charAt(0);
            if(ch=='Y')
            flagrun=1;
            else 
            {
            flagrun=0;
            System.out.println("The program has been exited");}
    }while(flagrun==1);
}
}