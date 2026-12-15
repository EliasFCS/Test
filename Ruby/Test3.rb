# In this Test I will play with loop.

12.times do |i|
  puts "Times_Lap: #{i + 1}"
end

lap = 0

while lap < 9
  puts "While+Sleep_Lap: #{lap + 1}"
  sleep(1)
  lap += 1
end