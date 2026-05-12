# STM32 Embedded C — Learning Progress

This repository tracks my progress through a structured series of courses on STM32 microcontroller programming, offered by **FastBit Embedded Brain Academy** (Instructor: [Kiran Nayak](https://www.udemy.com/user/kiran-nayak-2/)) on Udemy.

The focus is on writing production-quality embedded C code — from bare-metal fundamentals to peripheral driver development and advanced microcontroller features.

---

## Courses

### 1. [Microcontroller Embedded C Programming: Absolute Beginners](https://www.udemy.com/course/microcontroller-embedded-c-programming/)
An entry-level course that builds a solid foundation in C programming within the context of microcontroller hardware. Topics include bitwise operations, bit manipulation, memory-mapped registers, pointers, structures, and bitfields — all applied directly to real hardware peripherals.

### 2. [Mastering Microcontroller and Embedded Driver Development (MCU1)](https://www.udemy.com/course/mastering-microcontroller-with-peripheral-driver-development/)
A hands-on course covering bare-metal peripheral driver development from scratch using Embedded C. Covers complete driver implementation for GPIO, SPI, I2C, and USART, along with interrupt handling, NVIC configuration, and vector table management — all targeted at the STM32F446RE.

### 3. [Mastering Microcontroller: Timers, PWM, CAN, Low Power (MCU2)](https://www.udemy.com/course/microcontroller-programming-stm32-timers-pwm-can-bus-protocol/)
An advanced course that dives deep into STM32F4x peripherals including Timers, PWM generation, CAN bus communication, RTC, and Low Power modes. Emphasizes understanding peripheral internals alongside practical code exercises.

---

## Repository Structure

```
embedded-c/
├── instructor/          # Reference code written by the course instructor
│   ├── host/            # Code intended to run on the host machine (PC)
│   └── target/          # Code intended to run on the STM32 target MCU
│
└── my_workspace/        # Code written independently by me
    ├── host/            # Host-side programs and utilities
    └── target/          # Firmware deployed to the STM32 target MCU
```

The `host/` folders contain programs compiled and run on a regular computer (e.g., logic validation, algorithm testing), while `target/` folders contain firmware built and flashed onto the microcontroller.

---

## Hardware & Tools

| Component | Details |
|---|---|
| Microcontroller | STM32F446RE (Nucleo-F446RE development board) |
| IDE | STM32CubeIDE |
| Machines | Laptop + Desktop |

**STM32CubeIDE** is used for writing, building, and flashing all target firmware via the on-board ST-LINK debugger/programmer on the Nucleo board.

---

## Goals

- Build a strong foundation in embedded C and low-level hardware programming
- Understand how peripheral drivers work at the register level without relying on HAL abstractions
- Develop clean, readable, and portable embedded code
- Progress from beginner-level C to advanced STM32 peripheral management
