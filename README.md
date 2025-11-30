# 📺 TV Screen Static Simulator

A retro TV static/noise simulation program written in C using SDL2 library that recreates the classic "broken TV" effect with random pixel noise.

## 🎯 Description

This project simulates the nostalgic TV static noise that appears on old television screens when there's no signal. The program creates a window displaying continuously changing random pixels, mimicking the visual effect of television static.
<img width="1373" height="968" alt="image" src="https://github.com/user-attachments/assets/f4224281-578d-4f3f-975c-ee4d617dacac" />


## ✨ Features

- **Real-time static generation**: Continuously generates random pixel data
- **Retro TV simulation**: 900x700 window with authentic broken TV feel
- **Interactive controls**: Close with window close button or any key press
- **Smooth animation**: 50ms delay between frames for realistic effect
- **Cross-platform**: Built with SDL2 for portability

## 🛠️ Technologies Used

- **Language**: C
- **Graphics Library**: SDL2 (Simple DirectMedia Layer)
- **Platform**: Linux (can be ported to other platforms)

## 📋 Prerequisites

Before running this project, make sure you have SDL2 development libraries installed:

### Ubuntu/Debian/Linux Mint:
```bash
sudo apt update
sudo apt install libsdl2-dev
```

### Arch Linux:
```bash
sudo pacman -S sdl2
```

### Fedora:
```bash
sudo dnf install SDL2-devel
```

## 🚀 Installation & Usage

1. **Clone the repository**:
   ```bash
   git clone https://github.com/jaio01/tv_screen.git
   cd tv_screen
   ```

2. **Compile the program**:
   ```bash
   gcc -o tv_screen tv.c -lSDL2
   ```

3. **Run the program**:
   ```bash
   ./tv_screen
   ```

4. **Exit the program**:
   - Press any key on the keyboard
   - Click the window close button (X)

## 🏗️ How It Works

1. **Initialization**: SDL2 initializes the video subsystem
2. **Window Creation**: Creates a 900x700 pixel window titled "Broken_tv"
3. **Surface Access**: Gets direct access to the window's pixel buffer
4. **Random Generation**: Fills each pixel with random color values
5. **Display Update**: Updates the window surface to show new static
6. **Loop**: Repeats every 50ms until user exits

## 📁 Project Structure

```
tv_screen/
├── tv.c           # Main source code
├── README.md      # Project documentation
└── tv_screen      # Compiled executable (after compilation)
```

## 🔧 Code Overview

### Main Functions:

- **`print_random_data()`**: Generates random pixel data for the entire screen surface
- **`main()`**: Handles SDL initialization, window creation, event loop, and cleanup

### Key Components:

- **Event Handling**: Detects quit events and key presses
- **Pixel Manipulation**: Direct pixel buffer access for performance
- **Memory Management**: Proper SDL resource cleanup

## 🎮 Controls

| Action | Result |
|--------|--------|
| Any Key | Exit the program |
| Close Window (X) | Exit the program |

## 🐛 Troubleshooting

**Compilation Error - SDL2 not found:**
```
fatal error: SDL2/SDL.h: No such file or directory
```
**Solution**: Install SDL2 development libraries (see Prerequisites)

**Runtime Error - Could not initialize SDL:**
```
SDL_Init failed
```
**Solution**: Ensure your system supports SDL2 and graphics drivers are properly installed

## 🤝 Contributing

1. Fork the repository
2. Create a feature branch (`git checkout -b feature/amazing-feature`)
3. Commit your changes (`git commit -m 'Add some amazing feature'`)
4. Push to the branch (`git push origin feature/amazing-feature`)
5. Open a Pull Request

## 📝 License

This project is open source and available under the [MIT License](LICENSE).

## 🙏 Acknowledgments

- SDL2 development team for the amazing graphics library
- Classic CRT television technology for inspiration
- The nostalgic feeling of old TV static

## 📸 Preview

When you run the program, you'll see a window filled with random colored pixels that change rapidly, creating the classic TV static effect.

---

**Made with ❤️ by [jaio01](https://github.com/jaio01)**

*Bringing back the nostalgia of broken TVs, one pixel at a time!*
