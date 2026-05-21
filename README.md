# MyRunner

A 2D side-scrolling runner game built in C using **CSFML** (C bindings for SFML).

## Features

- Smooth parallax scrolling background
- Character jumping with gravity physics
- Multiple levels loaded from map files
- Animated textures and sprites
- Main menu system
- Collision detection

## Requirements

- GCC
- [CSFML](https://www.sfml-dev.org/download/csfml/) (`brew install csfml` on macOS)

## Build & Run

```sh
make
./my_runner
```

```sh
make re     # clean rebuild
make fclean # remove all binaries
```

## Project Structure

```
src/        # game logic (movement, physics, map loading, rendering)
include/    # headers
lib/        # custom C library
asset/      # sprites and textures
maps/       # level map files
```

## Contributors

- Maxence Canler
