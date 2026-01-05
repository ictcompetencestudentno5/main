import pydirectinput as p
import time
import keyboard

time.sleep(1)
p.PAUSE = 0.001


while True:
    print('press tab')
    keyboard.wait('tab')
    
    for i in range(100):
        p.rightClick()  
        