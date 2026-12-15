/* In this Test I will play with Arrays. 

To compile and run: cargo run / cargo r

To clean: cargo clean

*/

fn main() {
    let numbers: [i8; 5] = [23, 12, 9, 4, 56];
    let characters: [char; 3] = ['A', 'b', 'C'];
    let strings: [&str; 2] = ["Text1", "Text2"];

    println!("numbers[4]: {}", numbers[4]);
    println!(" ");
    println!("characters[2]: {}", characters[2]);
    println!(" ");
    println!("strings[1]: {}", strings[1]);
    println!(" ");
    println!(" ");
    println!("numbers: {numbers:#?}");
    println!(" ");
    println!("characters: {characters:#?}");
    println!(" ");
    println!("strings: {strings:#?}");
    
}
