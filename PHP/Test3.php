<?php
// In this Test I will play with arrays.

$Numbers = [12, 54, 89]; 
$Characters = ['A', 'b', 'c', 'D'];
$Texts= [ "Text", "Text1", "Text2", "Text3", "Text4"]; 


echo "Numbers[0]: ", $Numbers[0], PHP_EOL;
echo "Characters[1]: ", $Characters[1], PHP_EOL;
echo "Texts[2]: ", $Texts[2], PHP_EOL;
echo " ", PHP_EOL;
echo "Texts[5]: ", $Texts[5], PHP_EOL;
$Texts[] = "Text5";
echo "Texts[5]: ", $Texts[5], PHP_EOL;
echo " ", PHP_EOL;
echo "Count of Number[]: ", count($Numbers), PHP_EOL;
echo "Count of Characters[]: ", count($Characters), PHP_EOL;
echo "Count of Texts[]: ", count($Texts), PHP_EOL;
echo " ", PHP_EOL;


$Mult= [
    "Element" => "Result",
    "Number"    => 28,
    "Bool"  => true,
];

echo $Mult["Element"];

echo " ", PHP_EOL;

$Mult["Element1"] = "Result1";

echo $Mult["Element1"];

echo " ", PHP_EOL;

$Mult1 = [
    ["Type" => "Element", "Type1" => 59.99],
    ["Type" => "Element1",  "Type1" => 29.99],
];

echo $Mult1[0]["Type"];
echo " ", PHP_EOL;
echo $Mult1[0]["Type1"];
echo " ", PHP_EOL;
echo $Mult1[1]["Type"];
echo " ", PHP_EOL;
echo $Mult1[1]["Type1"];
