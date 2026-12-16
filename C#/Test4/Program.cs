// In this Test I will play with Arrays.

using System;
using System.Collections.Generic;

namespace Test2;

public class Program
{
    public static void Main(string[] args)
    {
        int[] numbers = { 10, 20, 30, 40 };
        Console.WriteLine(numbers[0]);
        numbers[0] = 100;
        Console.WriteLine(numbers[0]);
        Console.WriteLine(numbers.Length);

        char[] characters = { 'c', 'D' };
        Console.WriteLine(characters[1]);

        List<string> strings = new List<string> { "Text", "Text1", "Text2", "Text3", "Text4" };
        Console.WriteLine(strings[3]);
        strings.Add("Text5");
        Console.WriteLine(strings[5]);

        foreach (int number in numbers)
        {
            Console.WriteLine(number);
        }

        foreach (char character in characters)
        {
            Console.WriteLine(character);
        }

        foreach (string i in strings)
        {
            Console.WriteLine(i);
        }

        int[,] matrice =
        {
            { 1, 2, 3 },
            { 4, 5, 6 }
        };

        Console.WriteLine(matrice[1, 2]);
    }
}