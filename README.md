LAB 2 – MAKING YOUR HOME SMART

Project Overview

Making Your Home Smart is an ESP32-based smart home automation project that uses Bluetooth Low Energy (BLE) Mesh communication to connect multiple ESP32 nodes. The system demonstrates wireless communication between a Gateway Node, Light Sensor Node, and Switch/Relay Node.

The Gateway Node acts as the central controller, receiving and sending BLE Mesh messages to control the connected devices.

Objectives

- Implement BLE Mesh communication using ESP32.
- Configure an ESP32 as a BLE Mesh Provisioner.
- Connect and provision BLE Mesh nodes.
- Monitor light intensity using an LDR sensor.
- Control a relay remotely through BLE Mesh commands.
- Demonstrate wireless smart home automation.

System Architecture

The project consists of three main nodes:

 Node                                          Function 

| Gateway Node               BLE Mesh Provisioner and central controller |
| Light Sensor Node           Reads light intensity using an LDR sensor |
| Switch Node                Controls the relay through BLE Mesh commands |

Communication Flow

1. The Gateway Node initializes the BLE Mesh Provisioner.
2. The Light Sensor Node and Switch Node operate as BLE Mesh devices.
3. The Gateway provisions the available nodes into the BLE Mesh network.
4. The Gateway sends BLE Mesh commands to the Switch Node.
5. The Switch Node receives the commands and changes the relay state.

Hardware Requirements

- ESP32 development boards
- LDR (Light Dependent Resistor) sensor
- Relay module
- Jumper wires
- USB cables
- Computer

Software Requirements

- Visual Studio Code
- PlatformIO IDE
- ESP-IDF Framework
- Git
- BLE Mesh components

Development Environment

 Configuration  Value 

 Microcontroller ESP32 
 Framework  ESP-IDF 
 Development Environment  PlatformIO 
 Programming Language  C 
 Communication  Bluetooth Low Energy Mesh 
 Wi-Fi SSID  SmartHome_IoT 

Project Structure

making-your-home-smart
│
├── src/
│   ├── main.c
│   ├── main_wifi_backup.c
│   ├── provisioner_reference.c
│   │
│   ├── gateway_node/
│   │   ├── gateway_node.txt
│   │   └──
│   │
│   ├── light_sensor/
│   │   ├── main.c
│   │   ├── ble_mesh.c
│   │   ├── ble_mesh.h
│   │   └── light_sensor.txt
│   │
│   └── switch_node/
│       └── switch_node.txt
│
├── test/
│   └── README
│
├── platformio.ini
├── sdkconfig
└── README.md


Pin Configuration

 Component ESP32 GPIO 
 Relay Module  GPIO 4 
    
Note: Refer to the source code for the configured LDR sensor pin.

Main Features

1. BLE Mesh Provisioning
The Gateway Node acts as the Provisioner and adds the Light Sensor and Switch Nodes to the BLE Mesh network.

2. Light Detection
The Light Sensor Node reads the surrounding light intensity using the LDR sensor and displays the readings through the serial monitor.

3. Relay Control
The Switch Node receives BLE Mesh control commands from the Gateway Node and switches the relay ON or OFF.

4. Wireless Communication
The ESP32 nodes communicate through BLE Mesh without requiring a direct wired connection between nodes.

Testing and Results

The following functions were tested during project development:

- BLE Mesh initialization.
- Gateway Node provisioning.
- Switch Node connection to the BLE Mesh network.
- Relay ON/OFF control through the Gateway.
- Light Sensor readings through the serial monitor.
- Wireless communication between ESP32 nodes.

How to Run

1. Open the project folder in Visual Studio Code.
2. Make sure PlatformIO is installed.
3. Connect the ESP32 board to the computer.
4. Select the correct PlatformIO environment.
5. Build the firmware.
6. Upload the firmware to the selected ESP32.
7. Open the Serial Monitor at **115200 baud**.
8. Repeat the process for the other ESP32 nodes.
9. Start the Gateway Node and provision the BLE Mesh devices.

Project Status

LAB 2 – MAKING YOUR HOME SMART

The BLE Mesh Gateway and node communication were implemented and tested. The Gateway successfully provisioned the relay node and sent Generic OnOff commands to control the relay.

Authors

Developed as part of the IoT Laboratory Activity – LAB 2.

Repository

GitHub: https://github.com/jeploy12/making-your-home-smart.git