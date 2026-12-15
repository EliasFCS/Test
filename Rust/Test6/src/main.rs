/* In this Test I will play with loops. 

To compile and run: cargo run / cargo r

To clean: cargo clean

*/

fn loops() {
    let mut lap: u8 = 0;

    while lap < 12 {
        println!("{}", lap + 1);
        lap += 1;
    }
}


fn main() {
    loops()
}
