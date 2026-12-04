package Java;
import java.time.LocalDateTime;
import java.time.format.DateTimeFormatter;
import java.util.Arrays;


public class Test_main {
    public static void main(String[] args) {
        Console.Banner(args);
        Testvar.Variables_test(args);
        System.out.println(' ');
        Testarr.Array_Test(args);
        System.out.println(' ');
        Testcondloop.Loop_Test(args);
    }
}

class Testvar{
    public static void Variables_test(String[] args) {
        byte var1 = 23;
        char var2 = 'C';
        String var3 = "Test";

        System.out.println("Variables: " + var1 + " " + var2 + " " + var3);
    }
}

class Testarr {
    public static void Array_Test(String[] args) {
        int[] nombres = {12, 34, 56, 78};
        char[] characters = {'a', 'B', 'c', 'D'};
        String[] chain = {"Test1", "Test2", "Test3", "Test4"};

        System.out.println("Arrays elements:  nombres[" + nombres[2] + "], characters[" + characters[1] + "], chain[" + chain[3] + "]");
        System.out.println(' ');
        System.out.println("All the Arrays: nombres" + Arrays.toString(nombres) + ", characters" + Arrays.toString(characters) + ", chain" + Arrays.toString(chain));
    }
}

class Testcondloop {
    public static void Loop_Test(String[] args) {
        boolean loop = true;

        if (loop = true) {
            for (int i = 0; i < 10; i++) {
                System.out.println("Condition and Loop: " + i);
            }
        }
    }
}

class Console {
    public static void Banner (String[] args) {
        LocalDateTime maintenant = LocalDateTime.now();
        DateTimeFormatter format = DateTimeFormatter.ofPattern("dd/MM/yyyy HH:mm:ss");
        System.out.println(' ');
        System.out.println(' ');
        System.out.println(' ');
        System.out.println(' ');
        System.out.println("{☕️}----------------------[ Test Java ]----------------------{☕️}  --> " + maintenant.format(format));
        System.out.println(' ');
        System.out.println(' ');
    }
} 