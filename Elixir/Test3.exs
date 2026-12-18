# In this Test I will play with lists.

numbers = [3, 12, 34]
characters = [~c"a", ~c"B", ~c"C", ~c"d"]
texts = ["Text", "Text1", "Text2", "Text3"]

IO.puts("numbers[0]: #{Enum.at(numbers, 0)}")
IO.puts("characters[1]: #{Enum.at(characters, 1)}")
IO.puts("texts[3]: #{Enum.at(texts, 3)}")
IO.puts(" ")
Enum.each(numbers, &IO.puts/1)
IO.puts(" ")
Enum.each(characters, &IO.puts/1)
IO.puts(" ")
Enum.each(texts, &IO.puts/1)

numbers = [56 | numbers]

texts = texts ++ ["New Text"]

IO.puts(" ")
IO.puts("numbers[0]: #{Enum.at(numbers, 0)}")
IO.puts("texts[4]: #{Enum.at(texts, 4)}")

IO.puts(" ")
doubled_numbers = Enum.map(numbers, &(&1 * 2))
Enum.each(doubled_numbers, &IO.puts/1)
