<?php
// In this Test I will use fonctions.

function Addition($a, $b) {
    return $a + $b;
}

function Substraction($a, $b) {
    return $a - $b;
}

function Multiplication($a, $b) {
    return $a * $b;
}

function Division($a, $b) {
    return $a / $b;
}

function Stay($a, $b) {
    return $a % $b;
}

echo "Addition(): ", Addition(2, 2), PHP_EOL;
echo "Substraction(): ", Substraction(20, 5), PHP_EOL;
echo "Multiplication(): ", Multiplication(5, 2), PHP_EOL;
echo "Division(): ", Division(24, 2), PHP_EOL;
echo "Stay(): ", Stay(32, 4), PHP_EOL;