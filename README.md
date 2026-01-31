# ESP32 Blink Project

A simple PlatformIO project for ESP32 that blinks the built-in LED.

## Hardware

- ESP32 Development Board
- Built-in LED (usually connected to GPIO 2)

## Getting Started

1. Install PlatformIO if you haven't already
2. Open this project in PlatformIO
3. Connect your ESP32 board via USB
4. Build and upload the project:
   ```
   pio run --target upload
   ```
5. Monitor serial output:
   ```
   pio device monitor
   ```

## Project Structure

- `platformio.ini` - PlatformIO configuration file
- `src/main.cpp` - Main application code

## Notes

- The LED blinks every second (1 second on, 1 second off)
- Serial output is available at 115200 baud
- If your ESP32 doesn't have a built-in LED, connect an external LED with a resistor to GPIO 2
