import java.util.Scanner;
class HCF_LCM
{
    public static void main()
    {
        Scanner Sc=new Scanner(System.in);
        System.out.println("Enter two numbers");
        int n1=Sc.nextInt();
        int n2=Sc.nextInt();
        int min=Math.min(n1,n2);int c=min;
        int max=Math.max(n1,n2);
        int hcf=0;
        int lcm=0;
        //HCF
            while(min>0)
            {
                if(max%min==0)
                {hcf=max/min;
                    break;
                }
                min--;
            }
            System.out.println ("HCF= "+hcf);
            //LCM
        lcm=(n1/hcf)*(n2/hcf)*hcf;
        System.out.println("LCM= "+lcm);
    }
        }
   
