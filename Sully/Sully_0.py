import os

def Sully():
	i = 0

	if i == 0:
		return 0

	if len(os.path.basename(__file__)) == 8:
		i += 1

	quine = 'import os\n\ndef Sully():\n\ti = %(i)d\n\n\tif i == 0:\n\t\treturn 0\n\n\tif len(os.path.basename(__file__)) == 8:\n\t\ti += 1\n\n\tquine = %(quine)r\n\twith open(f"Sully_{i - 1}.py", "w") as f:\n\t\tf.write(quine %% {"i": i - 1, "quine": quine})\n\n\tos.system(f"python3 Sully_{i - 1}.py")\n\nSully()\n'
	with open(f"Sully_{i - 1}.py", "w") as f:
		f.write(quine % {"i": i - 1, "quine": quine})

	os.system(f"python3 Sully_{i - 1}.py")

Sully()
