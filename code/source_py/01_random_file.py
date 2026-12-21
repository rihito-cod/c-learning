import random


path = "/Users/hiromurarihito/Desktop/Study_C/code/file_io/01_input.txt"
with open(path, "w", encoding="utf-8") as f:
    for i in range(1000000):
        f.write(f"{str(random.randint(1,1000))}\n")
        