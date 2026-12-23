import hashlib

password = "こんにちは"
flag = True

with open("/Users/hiromurarihito/Desktop/Study_C/code/source_py/rockyou.txt", "r", encoding="utf-8") as f:
    for i in f:
        hash_password = hashlib.sha256(i.strip().encode()).hexdigest()
        if hash_password == hashlib.sha256(password.encode()).hexdigest():
            print(i)
            print("success")
            flag = False
            break

    if flag:
        if isinstance(password, str):
            print("候補がありませんでした")
            flag = False
        else:
            print("パスワードリスト通過")

        for j in range(1000000000):
            if not flag:
                break

            if hashlib.sha256(str(j).encode()).hexdigest() == hashlib.sha256(password.encode()).hexdigest():
                print(j)
                print("success")
                break