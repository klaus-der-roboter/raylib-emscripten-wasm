# Raylib + Emscripten WebAssembly Demo

A simple C application using [Raylib](https://www.raylib.com/) compiled to WebAssembly using [Emscripten](https://emscripten.org/), deployed on GitHub Pages.

## Features

- **Animated Shapes**: Rotating square and bouncing circle
- **Wave Animation**: Oscillating rectangles
- **Real-time FPS Counter**: Displays frame rate
- **WebAssembly**: Compiled from C to WASM for browser execution
- **Continuous Deployment**: Automatically builds and deploys via GitHub Actions

## Live Demo

🎮 **[Play the demo here](https://klaus-der-roboter.github.io/raylib-emscripten-wasm/)**

## Local Development

### Prerequisites

- CMake 3.11+
- Emscripten SDK
- Git

### Setup Emscripten

```bash
git clone https://github.com/emscripten-core/emsdk.git
cd emsdk
./emsdk install latest
./emsdk activate latest
source ./emsdk_env.sh
```

### Build

```bash
git clone --recursive https://github.com/klaus-der-roboter/raylib-emscripten-wasm.git
cd raylib-emscripten-wasm

# Clone raylib separately (if not using submodule)
git clone https://github.com/raysan5/raylib.git

# Create build directory
mkdir build && cd build

# Configure with Emscripten
emcmake cmake .. -DCMAKE_BUILD_TYPE=Release

# Build
emmake make
```

### Run Locally

Use a local web server to serve the built files:

```bash
python3 -m http.server 8000
```

Then open `http://localhost:8000/build/game.html` in your browser.

## Project Structure

```
.
├── game.c              # Main application (Raylib code)
├── CMakeLists.txt      # Build configuration
├── shell.html          # HTML template for Emscripten
├── .gitignore          # Git ignore patterns
├── .github/workflows/  # GitHub Actions CI/CD
└── README.md           # This file
```

## GitHub Actions Workflow

The repository includes an automated GitHub Actions workflow that:

1. Checks out the code with submodules
2. Installs dependencies
3. Sets up Emscripten
4. Clones Raylib
5. Compiles to WebAssembly
6. Deploys to GitHub Pages

## Configuration

**GitHub Pages Settings:**
- **Source**: Deploy from a branch
- **Branch**: `gh-pages` (auto-created by workflow)
- **Folder**: `/ (root)`

## License

This project is open source. Raylib is licensed under zlib License.

## References

- [Raylib Documentation](https://www.raylib.com/)
- [Emscripten Documentation](https://emscripten.org/)
- [GitHub Pages Documentation](https://pages.github.com/)
