n = 10

with open("in.txt", "w") as f:
    f.write(str(n) + "\n")
    for i in range(n):
        f.write(str(1) + " ")