--[[
In this test I will use the function type() which gives the type of a variable.
And the function tostring() which convetrrt into a string.
--]]


local VariableInt = 27

print("VariableInt: " .. VariableInt, type(VariableInt))

VariableInt = tostring(VariableInt) 

print("VariableInt: " .. VariableInt, type(VariableInt))