import java.util.Scanner;

public class Kalkulator {
    @SuppressWarnings("resource")
    public static void main(String[] args) {
        Scanner sc = new Scanner(System.in);

        System.out.print("Prvi broj: ");
        double a = sc.nextDouble();

        System.out.print("Operacija (+ - * /): ");
        char op = sc.next().charAt(0);

        System.out.print("Drugi broj: ");
        double b = sc.nextDouble();

        switch (op) {
            case '+':
                System.out.println(a + b);
                break;
            case '-':
                System.out.println(a - b);
                break;
            case '*':
                System.out.println(a * b);
                break;
            case '/':
                if (b == 0) {
                    System.out.println("Dijeljenje nulom");
                } else {
                    System.out.println(a / b);
                }
                break;
            default:
                System.out.println("Nepoznata operacija");
        }
    }
}