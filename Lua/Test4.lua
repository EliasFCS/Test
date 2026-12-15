-- In this Test I will create two that print a Text or a Long Text.

local function LongString ()

  local LongText = [[
  This, is a long String.

  It also takes many lines.

  Like this.

  This is the end of the long string.
  ]]

  print(LongText)

end


local function String()

  local Text = "This is a simple String "

  print(Text)
end

LongString()
print(" ")
String()