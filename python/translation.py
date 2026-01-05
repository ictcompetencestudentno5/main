import whisper
import speech_recognition as sr
import pydirectinput as p
import os
import warnings

# This hides the 'FP16' warning on some computers
warnings.filterwarnings("ignore")

def start_universal_bot():
    # 'base' is fast and accurate. 
    # Use 'tiny' if your computer is slow.
    print("Loading Universal Brain (Whisper)... please wait.")
    model = whisper.load_model("base")
    
    recognizer = sr.Recognizer()
    mic = sr.Microphone()

    print("--- Universal Translator Active ---")
    print("I will automatically detect the language and translate to English.")

    while True:
        with mic as source:
            try:
                # 1. Listen for audio
                audio_data = recognizer.listen(source, timeout=5, phrase_time_limit=10)
                
                # 2. Save temporary audio file (Whisper needs a file to read)
                with open("temp.wav", "wb") as f:
                    f.write(audio_data.get_wav_data())

                # 3. Whisper detects AND translates to English
                # task="translate" tells it to always output English
                result = model.transcribe("temp.wav", task="translate")
                
                translation = result['text'].strip()

                if translation:
                    print(f"Detected: {result['language']} | Translated: {translation}")
                    
                    # 4. Type the English result
                    p.typewrite(translation)
                    p.press('enter')

            except Exception as e:
                continue

if __name__ == "__main__":
    start_universal_bot()