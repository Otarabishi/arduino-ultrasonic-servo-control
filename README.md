# Arduino Ultrasonic Servo Control System

An Arduino project featuring a **3-pin Ultrasonic Distance Sensor (PING)))** and a single **Servo Motor** connected via an **L293D driver/shield**. The system continuously sweeps the servo back and forth until an obstacle is detected within 10 cm, at which point it halts and reverses its direction.

---

## 🔗 Interactive Simulation

You can view and test the complete circuit simulation directly on Tinkercad:  
👉 **[View Tinkercad Circuit Simulation](https://www.tinkercad.com/things/45XJ63JmVzS/editel?returnTo=%2Fdashboard%2Fdesigns%2Fcircuits&sharecode=mlb8Bg1zeLiDB0kOfy09oW7quK9Zr40nrkvjD2uTgxI)**

---

## 🛠️ Hardware Components

* **Microcontroller:** Arduino Uno
* **Driver:** L293D Motor Driver
* **Sensor:** 3-Pin Ultrasonic Distance Sensor (PING)))
* **Actuator:** 1x Servo Motor
* **Wiring:** Jumper Wires & Breadboard

---

## 📷 Circuit Design & Demo

### Circuit Schematic
![Circuit Diagram](Smashing%20Gaaris-Rottis.png)

### Simulation Demo Video
![Simulation Demo](video_2026-07-24_18-04-30.gif)

---

## 🚀 How It Works

1. **Continuous Sweeping:** In the normal state (no obstacle), the Servo motor continuously sweeps back and forth between 0° and 180°.
2. **Obstacle Detection:** The 3-pin Ultrasonic sensor monitors distance using a shared signal pin.
3. **Direction Change:** When an obstacle is detected within **<= 10 cm**:
   * The Servo halts immediately.
   * The Servo shifts to the opposite direction to change its path.
