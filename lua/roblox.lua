local player = game.Players.LocalPlayer
local gui = script.Parent

local frame = gui:WaitForChild("DialogueFrame")
local text = frame:WaitForChild("DialogueText")
local choice1 = frame:WaitForChild("Choice1")
local choice2 = frame:WaitForChild("Choice2")

frame.Visible = true
text.Text = "Make a choice."

choice1.Text = "I don't trust you."
choice2.Text = "Alright, I'll help."

choice1.MouseButton1Click:Connect(function()
	print("Choice 1 selected")
	text.Text = "I don't trust you."

	choice1.Visible = false
	choice2.Visible = false
end)

choice2.MouseButton1Click:Connect(function()
	print("Choice 2 selected")
	text.Text = "Alright, I'll help."

	choice1.Visible = false
	choice2.Visible = false
end)
