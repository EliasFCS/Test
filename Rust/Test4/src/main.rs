/* In this Test I will use custom fonctions that did a addition with 2 numbers signed in 64 bits. 

To compile and run: cargo run / cargo r

To clean: cargo clean

*/

fn addition(a: i64, b: i64) -> i64 {
    a + b
}


fn main() {
    let result = addition(97564, 18767890);
    println!("{result}");
}
