/* In this Test I will play with loops for. 

To compile and run: cargo run / cargo r

To clean: cargo clean

*/

fn simple_for() {
    for number in 0..5 {
        println!("simple_lap: {}", number + 1);
    }
}

fn breaked_for() {
    for number1 in 0..25 {
        if number1 == 12 {
            println!("loop breaked");
            break;
        }
    println!("break_lap: {}", number1 + 1);
    }
}

fn continue_loop() {
    for number2 in 0..15 {
        if number2 == 9 {
            println!("loop continued");
            continue;
        }
    println!("continue_lap: {}", number2 + 1);
    }
}


fn main() {
    simple_for();
    println!(" ");
    breaked_for();
    println!(" ");
    continue_loop();
    println!("End");
}
