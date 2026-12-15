/* In this Test I will play with strings and mutables variables (mut). 

To compile and run: cargo run / cargo r

To clean: cargo clean

*/

fn main() {
    let mut Variable = String::from("This is a");
    Variable.push_str(" String");

    println!("Variable: {}", Variable);


    let mut Variable1 = String::new();
    println!("Variable1: {}", Variable1);
    Variable1.push_str("New Text");
    println!("Variable1: {}", Variable1);

    let Variable2 = "Third Text".to_string();
    println!("Variable2: {}", Variable2);
}
