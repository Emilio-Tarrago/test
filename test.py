import tkinter as tk
from pynput import keyboard

class Gato:
    def __init__(self):
        self.window = tk.Tk()
        self.window.title("Gato - Presiona cualquier tecla para miau")
        self.window.geometry("400x300")
        
        label = tk.Label(self.window, text="🐱", font=("Arial", 100))
        label.pack(pady=20)
        
        info = tk.Label(self.window, text="Presiona cualquier tecla para escuchar miau", font=("Arial", 12))
        info.pack(pady=10)
        
        self.listener = keyboard.Listener(on_press=self.on_key_press)
        self.listener.start()
        
        self.window.mainloop()
    
    def on_key_press(self, key):
        print("¡Miau! 🐱")
    
    def __del__(self):
        self.listener.stop()

if __name__ == "__main__":
    gato = Gato()
