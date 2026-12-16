// In this Test I will made Functions that calculate 2 numbers with différents mods.

using System;

namespace Test2;

public class Program
{
    static int Addition(int a, int b) => a + b;
    static int Substraction(int a, int b) => a - b;
    static int Multiplication(int a, int b) => a * b;
    static int Division(int a, int b) => a / b;
    static int Stay(int a, int b) => a % b;

    static int ReadInt(string prompt)
    {
        while (true)
        {
            Console.WriteLine(prompt);
            string? input = Console.ReadLine();
            if (int.TryParse(input, out int value))
            {
                return value;
            }
            Console.WriteLine("Invalid input, please enter a valid integer.");
        }
    }

    public static void Main(string[] args)
    {
        Console.WriteLine("Choose a mode: 1.Addition, 2.Substraction, 3.Multiplication, 4.Division, 5.Stay");
        int mode = ReadInt("Your choice:");

        if (mode < 1 || mode > 5)
        {
            Console.WriteLine("Invalid mode.");
            return;
        }

        int a = ReadInt("Choose a first number");
        int b = ReadInt("Choose a second number");

        switch (mode)
        {
            case 1:
                Console.WriteLine(Addition(a, b));
                break;
            case 2:
                Console.WriteLine(Substraction(a, b));
                break;
            case 3:
                Console.WriteLine(Multiplication(a, b));
                break;
            case 4:
                if (b == 0)
                    Console.WriteLine("Error: cannot divide by zero.");
                else
                    Console.WriteLine(Division(a, b));
                break;
            case 5:
                if (b == 0)
                    Console.WriteLine("Error: modulo by zero is not allowed.");
                else
                    Console.WriteLine(Stay(a, b));
                break;
        }
    }
}