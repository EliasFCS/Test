# In this Test I will play with loops and conditions

defmodule Loop do
  def lap(n, lap \\ 1) do
    if lap <= n do
      IO.puts("Loop_Lap: #{lap}")
      lap(n, lap + 1)
    end
  end
end

Loop.lap(12)

IO.puts(" ")

Enum.each(1..25, fn i -> IO.puts("Each_Lap: #{i}") end)
