--[[
In this test I will use the function type() which gives the type of a variable.
And the function tostring() which convetrrt into a string.
--]]


local VariableNumber = 27

print("VariableNumber: " .. VariableNumber, type(VariableNumber))

VariableNumber = tostring(VariableNumber) 

print("VariableNumber: " .. VariableNumber, type(VariableNumber))



-- Other tests with type()
print("")

print(type(42))
print(type("TeXt"))
print(type(true))
print(type({}))