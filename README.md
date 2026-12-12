# PIC18F4580 Digital Stopwatch

## Project Overview
This project implements a digital stopwatch using the PIC18F4580 microcontroller and a four-digit multiplexed seven-segment display.

Timer1 is configured to generate periodic interrupts, which are used to maintain elapsed time. The stopwatch supports Start, Pause, Resume, and Reset operations through push buttons.

## Features
- Timer1-based timekeeping using interrupts.
- Four-digit multiplexed seven-segment display.
- Start, Pause, Resume, and Reset functionality.
- Displays elapsed time in MMSS format.
- Uses the internal 8 MHz oscillator.

## Hardware Requirements
- PIC18F4580 microcontroller.
- Four-digit multiplexed seven-segment display.
- Push buttons.

## Software Requirements
- MPLAB X IDE.
- MPLAB XC8 Compiler.
- PICSimLab for simulation.

## Working Principle
1. Timer1 is configured using the internal instruction clock and a prescaler.
2. Timer1 generates periodic overflow interrupts.
3. The interrupt service routine (ISR) increments the stopwatch counter when the stopwatch is running.
4. The counter value is converted into minutes and seconds.
5. The four-digit display is multiplexed to show the elapsed time.
6. Push buttons are used to control the stopwatch operations.

## Timer1 Configuration
- Oscillator frequency: 8 MHz.
- Instruction clock: FOSC/4 = 2 MHz.
- Prescaler: 1:8.
- Timer1 preload: 0xF63C.
- Nominal overflow interval: 10 ms.
- 100 timer interrupts represent approximately one second.

## Limitations
- The stopwatch uses a 16-bit unsigned counter, limiting the maximum measurable duration to approximately 10 minutes and 55 seconds.
- The display is limited to four digits in MMSS format.
- Minor timing variations may occur during simulation due to simulator execution overhead.

## Project Structure
- `main.c` – Main program, initialization, and button handling.
- `isr.c` – Timer1 interrupt service routine.
- `ssd_display.c` – Seven-segment display multiplexing and time formatting.
- `stopwatch.h` – Header file containing declarations.
- `Makefile` – Project build configuration.
- `nbproject/` – MPLAB X project configuration files.

## Simulation
The project was developed using MPLAB X IDE and simulated using PICSimLab.

## Concepts Learned
- PIC18F4580 microcontroller programming.
- Timer1 configuration and interrupt handling.
- Oscillator and prescaler configuration.
- Interrupt service routines.
- Seven-segment display multiplexing.
- Push-button interfacing.
- Embedded C programming.

## Author
Damaraju Prudhvikrishna
