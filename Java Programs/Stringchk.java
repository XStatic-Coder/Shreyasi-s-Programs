class Stringchk
{
    public static void main()
    {
        int a=10;
        String s="Hi";
        s=s+"abc";
        s=s+a;//shows no error as a number gets converted into a string upon concatenation
        a=a+s;//shows semantic error
    }
}