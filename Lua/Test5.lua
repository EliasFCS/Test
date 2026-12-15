-- In this Test I used Table and printed all their content.

local NumberTable = {
  11,
  23,
  -9,
  135
}

local LastNumber = NumberTable[#t]


local CharTable = {
  'a',
  'B',
  'c',
  'd',
  'E',
  'F'
}

local LastChar = CharTable[#t]


local StringTable = {
  "String1",
  "String2",
  "String3",
  "String4",
  "String5"
}

local LastString = StringTable[#t]



for i = 0, LastNumber do
    print(NumberTable[i])
end

print(" ")

for i = 0, LastChar do
    print(CharTable[i])
end

print(" ")

for i = 0, LastString do
    print(StringTable[i])
end