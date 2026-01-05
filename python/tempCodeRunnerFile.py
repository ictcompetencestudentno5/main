import speech_recognition as sr
import pydirectinput as p

p.PAUSE = 0.01

def start_audio_stream():
    recognizer = sr.Recognizer()
    # If this is 0, it hears everything. If it's 1000, it's deaf.
    recognizer.energy_threshold = 50 
    
    # CHANGE THIS NUMBER to the one you found in the list above
    active_mic_index = 1 
    mic = sr.Microphone(device_index=active_mic_index) 

    print(f"--- ACTIVE DEBUG: Listening on Index {active_mic_index} ---")

    while True:
        with mic as source:
            try:
                # This line will run every time it hears ANY noise
                audio = recognizer.listen(source, timeout=None, phrase_time_limit=3)
                print("DEBUG: Noise detected, analyzing...")
                
                full_text = recognizer.recognize_google(audio).lower()
                print(f"HEARD: {full_text}")
                
                word = full_text.split()[-1]
                if word != "spell":
                    p.typewrite(word)
                    p.press('enter')
            except:
                print("DEBUG: Silence or background noise only.")
                continue

if __name__ == "__main__":
    start_audio_stream()