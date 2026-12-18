<?php
// In this Test I will use loops and conditions.

for ($i = 0; $i < 5; $i++) {
    echo "Iteration_Lap: ", $i + 1, PHP_EOL;
    if ($i >= 4) {
        echo "Iteration_Lap finished", PHP_EOL;
    }
}

echo " ", PHP_EOL;

$count = 1;

while ($count <= 3) {
    echo "While_Lap: ", $count, PHP_EOL;
    if ($count >= 3) {
        echo "While_Lap finished", PHP_EOL;
    }
    $count++;
}
