/* In this Test I will play with conditions if. 

To compile and run: cargo run / cargo r

To clean: cargo clean

*/

fn statut(age: u8) -> &'static str {
    if age >= 18 {
        "Adult"
    } else {
        "Kid"
    }
}


fn main() {
    let age: u8 = 22;
    let statut1 = statut(age);
    println!("{}", statut1);
}
