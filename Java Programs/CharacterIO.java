import java.io.*;
class CharacterIO
{
    public static void main()
    {
        int rno; String name;
        BufferedReader br=new BufferedReader(new InputStreamReader(System.in));
        try
        {
            FileWriter fw=new FileWriter("Student.dat",true);
            BufferedWriter bw=new BufferedWriter(fw);
            PrintWriter outfile=new PrintWriter(bw);
            
            for(int i=1;i<=5;i++)
            {
                System.out.println("Enter Roll no.");
                rno=Integer.parseInt(br.readLine());
                System.out.println("Enter name");
                name=br.readLine();
                outfile.print(rno);
                outfile.print("");
                outfile.print(name);
                outfile.println();
            }
            outfile.close();}
            catch(IOException e)
            {
                System.out.println(e);
            }
            //Read text from FILE
            try
            {
               //offer the student.dat file for reading 
               BufferedReader br1=new BufferedReader(new FileReader("Student.dat"));
               String text;
               while((text=br1.readLine())!=null)//character file returns null on encountering end of file
               System.out.println(text);
            }//end of try block
            catch(IOException e1)
            {
                System.out.println(e1);
            }
        }
    }
           