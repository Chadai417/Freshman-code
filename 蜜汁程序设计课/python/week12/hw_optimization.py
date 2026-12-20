import time
import random

#预设登录状态为未登录
islogin=False

#用于检测登录状态的装饰器
def check_login(func):
    def wrapper(scenic):
        global islogin
        if islogin:
            return func(scenic)
        else:
            return f"您需要登陆才能查看该信息"
    return wrapper

def fetch_people(scenic):
    time.sleep(2)
    people=random.randint(100,1000)
    return f"{scenic}:当前{people}人"

@check_login
def fetch_camera(scenic):
    time.sleep(2)
    return f"{scenic}:正在播放广场监控画面"

def fetch_info(scenic):
    time.sleep(2)
    return f"{scenic}:该景区是著名5A景区"

#测试代码
islogin=True
print(fetch_people("西湖"))
print(fetch_camera("西湖"))

islogin=False
print(fetch_people("西湖"))
print(fetch_camera("西湖"))
