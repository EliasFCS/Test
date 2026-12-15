# In this Test I will play with Arrays.

Numbers = [9, 13, 25, 32, 47]
Chars = ['A', 'b', 'c']
Strings = ["Text", "Text1", "Text2", "Text3"]

puts "Numbers[0]: #{Numbers[0]}"
puts " "
puts "Chars[1]: #{Chars[1]}"
puts " "
puts "Strings[3]: #{Strings[3]}"
puts " "
puts " "

Numbers.each do |number|
  puts "Numbers[]: #{number}"
end
puts " "
Chars.each do |char|
  puts "Chars[]: #{char}"
end
puts " "
Strings.each do |string|
  puts "Strings[]: #{string}"
end
puts " "
puts " "

puts "Strings[3]: #{Strings[3]}"
Strings.delete_at(3)
puts "Strings[3]: #{Strings[3]}"
puts " "

puts "Chars[0]: #{Chars[0]}"
puts " "
Chars.delete('A')
puts " "
puts "Chars[0]: #{Chars[0]}"