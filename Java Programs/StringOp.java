import java.util.*;
class StringOp
{
    String str,msk,nstr;//original, masked and new string respectively
    StringOp()//default constructor
    {
        String str="",msk="",nstr="";        
    }
    void accept()
    {
        Scanner Sc=new Scanner(System.in);
        System.out.println("Enter original and masked string respectively");
        String str=Sc.next();
        String msk=Sc.next();
    }
    void form()
    {
        int flag=0;
        for(int i=0;i<str.length();i++)
        {
            for(int j=0;i<msk.length();j++)
            {
                if(str.charAt(i)==msk.charAt(j))
                {flag=1;
                    break;
            }
        }
        if(flag==1)
        {
            nstr+=str.charAt(i);
            flag=0;
        }
    }
}
void display()
{
    System.out.println("Original string: "+str+" \nMasked string: "+msk+" \nNew String: "+nstr);
}
public static void main()
{
 StringOp obj=new StringOp();
 obj.accept();
 obj.form();
 obj.display();
}
}