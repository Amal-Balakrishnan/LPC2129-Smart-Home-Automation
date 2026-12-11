# Smart Home Appliance Controller Using LPC2129

## Project Overview

This project implements a Smart Home Appliance Controller using the LPC2129 ARM7 microcontroller. It allows users to control home appliances such as a bulb and a fan through two operating modes:

1. **Bluetooth Mode** – Controls appliances wirelessly using an HC-05 Bluetooth module and a mobile phone.
2. **Manual Mode** – Controls appliances using physical switches.

The system uses a status LED to indicate the currently selected operating mode.

## Features

- Bluetooth-based appliance control using HC-05.
- Manual control using push buttons.
- Bluetooth Mode as the default operating mode.
- Switching between Bluetooth and Manual modes using SW3.
- Active-low status LED for mode indication.
- UART0 serial communication at 9600 baud rate.
- Character echo and Enter-key-based command execution.
- Independent ON/OFF control of bulb and fan.

## Hardware Requirements

- LPC2129 ARM7 Development Board
- HC-05 Bluetooth Module
- Push Buttons / Switches
- LEDs (for testing appliance outputs)
- Bulb and Fan (with suitable driver circuits for actual appliances)
- Connecting Wires
- Power Supply

## Pin Configuration

| LPC2129 Pin | Function |
|---|---|
| P0.0 | UART0 TXD |
| P0.1 | UART0 RXD |
| P0.14 | Bulb Switch (SW1) |
| P0.15 | Fan Switch (SW2) |
| P0.16 | Mode Switch (SW3) |
| P0.17 | Status LED |
| P0.18 | Bulb Control |
| P0.19 | Fan Control |

## Operating Modes

### 1. Bluetooth Mode (Default)

- The system starts in Bluetooth Mode.
- The HC-05 module receives commands from a mobile phone.
- Commands are sent through UART0.
- Press Enter after entering a command to execute it.

### 2. Manual Mode

- Press SW3 to switch to Manual Mode.
- The status LED turns ON to indicate Manual Mode.
- SW1 controls the bulb.
- SW2 controls the fan.
- Each switch press toggles the corresponding appliance between ON and OFF.

## Bluetooth Commands

| Command | Operation |
|---|---|
| A | Turn ON Bulb |
| B | Turn OFF Bulb |
| C | Turn ON Fan |
| D | Turn OFF Fan |

Press Enter after entering the command.

## Status LED Indication

| Operating Mode | Status LED |
|---|---|
| Bluetooth Mode | OFF |
| Manual Mode | ON |

The status LED is active-low.

## Software Requirements

- Embedded C
- Keil µVision IDE
- LPC2129 device support
- UART0 driver and required header files

## Working Principle

The LPC2129 microcontroller acts as the central controller of the system.

In Bluetooth Mode, commands received from the HC-05 module through UART0 are processed by the microcontroller to control the bulb and fan outputs.

In Manual Mode, physical switches connected to GPIO pins are used to control the appliances.

The mode selection switch allows the user to switch between the two operating modes. A status LED indicates the selected mode.

## Safety Note

For controlling actual AC appliances, use properly rated and isolated relay or driver circuits. Never connect AC loads directly to the microcontroller GPIO pins.

## Project Status

**Completed**
