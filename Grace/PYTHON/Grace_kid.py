quine = 'quine = %r\n\nwith open("Grace_kid.py", "w") as file:\n\tprint(file.write(quine%%quine))'

with open("Grace_kid.py", "w") as file:
	print(file.write(quine%quine))