# ESP32 Bluetooth Communication – IoT Practice (Part B)

## Overview

This project implements **classic Bluetooth communication (SPP)** between an ESP32 and a mobile device. The ESP32 acts as a wireless serial bridge, allowing real-time data exchange between the microcontroller and a smartphone.

The system is designed to demonstrate basic Bluetooth connectivity and bidirectional communication in an IoT environment.

## Features

* Classic Bluetooth (SPP) communication
* Real-time data transmission between ESP32 and mobile device
* Full message reception (no character fragmentation)
* Connection and disconnection detection
* Serial monitor debugging output
* Custom Bluetooth device name: **ESP32_Masso**

## Technologies Used

* **ESP32**
* **C++ (Arduino framework)**
* **PlatformIO**
* **BluetoothSerial library**
* **Mobile Bluetooth terminal apps**

## How It Works

1. The ESP32 initializes Bluetooth using the `BluetoothSerial` library.
2. The device becomes discoverable as **ESP32_Masso**.
3. A mobile device connects using a Bluetooth terminal app.
4. Messages sent from the mobile are received and processed as complete strings.
5. The ESP32 sends responses back to the mobile device.

## Project Structure

```bash
project/
│
├── src/
│   └── main.cpp        # Bluetooth communication logic
│
├── platformio.ini      # Project configuration
│
└── README.md
```

## Setup and Installation

### 1. Open the project in PlatformIO (VS Code)

### 2. Build and Upload the code to ESP32

### 3. Open Serial Monitor

Set baud rate to:

```bash
115200
```

### 4. Connect from Mobile Device

Use a Bluetooth terminal app such as:

* Serial Bluetooth Terminal (Android)

Search and connect to:

```bash
ESP32_Masso
```

### 5. Send Data

Type a message and send it. The ESP32 will:

* Display the full message in the Serial Monitor
* Send a response back to the mobile device

## Example Output

Serial Monitor:

```bash
Bluetooth started
Device connected
Message received: Hello ESP32
```

Mobile App:

```bash
ESP32 received: Hello ESP32
```

## Learning Objectives

This project was developed as part of an IoT lab practice to understand:

* Bluetooth communication in embedded systems
* Serial data exchange over wireless protocols
* Debugging communication systems
* Interaction between mobile devices and microcontrollers

## Notes

* Works with **Android devices** (SPP supported)
* Not compatible with iOS using classic Bluetooth (requires BLE)

## Author

Miguel Massó

IoT Practice – ESP32 Bluetooth Communication
