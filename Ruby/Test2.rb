# In this Test I will play with Arrays.

Numbers = [9, 13, 25, 32, 47]
Chars = ['A', 'b', 'c']
Strings = ["Text", "Text1", "Text2", "Text3"]

puts "Numbers[0]: #{Numbers[0]}"
puts "Chars[1]: #{Chars[1]}"
puts "Strings[3]: #{Strings[3]}"

Strings.delete_at(3)

puts "Strings[3]: #{Strings[3]}"

puts "Chars[0]: #{Chars[0]}"

Chars.delete('A')

puts "Chars[0]: #{Chars[0]}"