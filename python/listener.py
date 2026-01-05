import speech_recognition as sr
import pydirectinput as p
import time

p.PAUSE = 0 

def start_audio_stream():
    recognizer = sr.Recognizer()
    
    # --- BALANCED SPEED SETTINGS ---
    # 0.8s is stable and reliable for most narrators
    recognizer.pause_threshold = 0.8 
    # Must be lower than pause_threshold (set to 0.5)
    recognizer.non_speaking_duration = 0.5 
    
    # Sensitivity (adjusted for your 41.9 loudness reading)
    recognizer.energy_threshold = 40 
    recognizer.dynamic_energy_threshold = False
    
    mic = sr.Microphone(device_index=1) 

    print("--- 0.8s Mode Active (Stable & Fast) ---")

    with mic as source:
        # Calibrate for just a moment to handle background hiss
        recognizer.adjust_for_ambient_noise(source, duration=0.2)
        
        while True:
            try:
                print("Listening for word...")
                audio = recognizer.listen(source, timeout=None, phrase_time_limit=2.0)
                
                # Convert to text using Google
                full_text = recognizer.recognize_google(audio).lower()
                words = full_text.split()
                
                if not words: continue
                
                # Take the last word said
                target = words[-1]
                
                # Ignore instructions
                if target in ["spell", "word", "please", "out"]:
                    print(f"Ignoring instruction: {target}")
                    continue

                print(f"TARGET DETECTED: {target}")
                
                # Roblox Typing Sequence
                p.typewrite(target) 
                p.press('enter')
                
            except sr.UnknownValueError:
                # This happens if it hears noise but no clear words
                continue
            except Exception as e:
                print(f"Note: {e}")
                continue

if __name__ == "__main__":
    start_audio_stream()