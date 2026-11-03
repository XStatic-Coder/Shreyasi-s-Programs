import java.util.Scanner;
class SwitchArea
{
    public static void main()
    {
        Scanner Sc=new Scanner(System.in);
        System.out.println("1. Area of circle\n2. Area of rectangle\n3. Area of square\n4. Area of triangle\n5.Exit Program");
        System.out.println("Enter your choice");
        int c=Sc.nextInt();
        switch(c)
        {
            case 1:
                System.out.println("Enter the radius");
                double r=Sc.nextDouble();
                System.out.println("Area of circle: "+( Math.PI*r*r)+"sq.units");
                break;
                case 2:
                    System.out.println("Enter length");
                    double l=Sc.nextDouble();
                    System.out.println("Enter breadth");
                    double b=Sc.nextDouble();
                    System.out.println("Area of rectangle: "+(l*b)+"sq.units");
                    break;
                    case 3:
                        System.out.println("Enter side of square");
                        double a=Sc.nextDouble();
                        System.out.println("Area of square: "+(a*a)+"sq.units");
                        break;
                        case 4:
                        System.out.println("Enter x,y and z");
                        double x=Sc.nextDouble();
                        double y=Sc.nextDouble();
                        double z=Sc.nextDouble();
                            double s=(x+y+z)/2.0;
                            System.out.println("Area of triangle: "+(Math.sqrt(s*(s-x)*(s-y)*(s-z)))+"sq.units");
                            break;
                            case 5:
                                System.exit(0);
                                break;
                            default:
                                System.out.println("Menu not found");
        }
    }
}