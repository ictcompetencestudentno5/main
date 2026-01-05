import pydirectinput as p
import time
import keyboard

p.PAUSE = 0
w, h = p.size()
mid_x, mid_y = w // 2, h // 2

while True:
    print("Script is LOADED. Press 'TAB' to start.")
    keyboard.wait('tab')
    
    for i in range(8):
        
        # Build logic
        p.rightClick()
        p.rightClick()
        time.sleep(0.05)
        p.moveRel(-500, 0)
 
    for _ in range(3):
        p.moveTo(mid_x, mid_y)
        p.moveRel(0, 400)
    
    p.press('2')
    time.sleep(0.1)
    p.rightClick()