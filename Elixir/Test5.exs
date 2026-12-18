# In this Test I will use fonctions.
defmodule Calcul do
  def addition(a, b) do
    a + b
  end

  def substraction(a, b) do
    a - b
  end

  def division(a, b) do
    a / b
  end
end


IO.puts("addition(): #{Calcul.addition(10, 3)}")
IO.puts("substraction(): #{Calcul.substraction(18, 8)}")
IO.puts("division(): #{Calcul.division(24, 2)}")
