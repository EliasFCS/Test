<?php
// In this Test I will play with operators.

$Addition = 10 + 5;
$Substraction = 10 - 5;
$Multiplication = 2 * 2;
$Division = 4 / 2;
$Stay = 120 % 2;
$Exposant = 2**2;

$Message = "This is";

$Message1 = $Message .= " a message";

echo "Addition: ", $Addition, PHP_EOL;
echo "Substraction: ", $Substraction, PHP_EOL;
echo "Multiplication: ", $Multiplication, PHP_EOL;
echo "Divison: ", $Division, PHP_EOL;
echo "Stay: ", $Stay, PHP_EOL;
echo "Exposant: ", $Exposant, PHP_EOL;
echo "Message + Message1: ", $Message1, PHP_EOL;