from random import randint

def write_randint(count, max_value, path):
    with open(path, "w", encoding="utf-8") as f:
        for _ in range(count):
            f.write(f"{str(randint(0, max_value))}\n")

write_randint(10000, 10000, "/Users/hiromurarihito/Desktop/Study_C/code/file_io/01_input.txt")
