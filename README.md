# 🎨 ASCII Animations

A sleek collection of terminal-based ASCII animations and utilities written in C++. Watch your console come alive with smooth, eye-catching visual effects.

## ✨ Features

### **Dot Shift** (`dot-shift.cpp`)
A hypnotic horizontal bar animation that grows and resets, creating a mesmerizing wave effect across your terminal. Perfect for eye candy and terminal meditation.

### **Spinner** (`spinner.cpp`)
A classic loading spinner that cycles through `| / - \` characters at lightning speed. Ideal for indicating activity or just for fun.

### **Main Clock** (`main-clock.cpp`)
An elegant timer display with a formatted interface showing hours, minutes, and seconds in real-time. Great for productivity tracking or dramatic countdowns.

## 🚀 Quick Start

### Prerequisites
- C++ compiler (g++, clang, or equivalent)
- Linux/Unix environment (uses POSIX APIs)

### Compilation

Compile individual programs:
```bash
g++ -o dot-shift dot-shift.cpp
g++ -o spinner spinner.cpp
g++ -o main-clock main-clock.cpp
```

Or compile all at once:
```bash
g++ -o dot-shift dot-shift.cpp && g++ -o spinner spinner.cpp && g++ -o main-clock main-clock.cpp
```

### Running

Start any animation:
```bash
./dot-shift    # Hypnotic dot animation
./spinner      # Loading spinner
./main-clock   # Timer display
```

Stop any program with **Ctrl+C**.

## 🔧 Technical Details

- **Language**: C++11
- **Dependencies**: Only standard C++ library and POSIX `unistd.h`
- **Platform**: Linux/Unix (uses `system()`, `usleep()`, and ANSI escape codes)
- **No external libraries required** – pure, lightweight terminal magic

## 💡 Use Cases

- **Development**: Add a spinner while your build compiles
- **Monitoring**: Quick visual timer for task management
- **Entertainment**: Impress your friends in the terminal
- **Learning**: Study ASCII animation techniques and C++ terminal control

---

**Made with ❤️ in the terminal**
