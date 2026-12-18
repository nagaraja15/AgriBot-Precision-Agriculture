# Agri-Bot: Automated Disease Detection & Targeted Pesticide Spraying (PS No: P37)

**Theme:** AI & Precision Agriculture  
**Category:** Hardware  
**Problem Statement ID:** PS No: P37  

---

## Problem Statement
Farmers typically spray pesticide equally across all plants and mango trees in an orchard, even when only a small fraction of the crop is infected. This blanket spraying wastes expensive chemicals, increases input costs, degrades soil and environmental health, and exposes farmers to harmful pesticide mist during manual spraying.

---

## Proposed Solution
**Agri-Bot** is an autonomous line-following mobile cart designed to perform targeted spot-spraying along crop rows:
1. **Row Navigation:** Uses an IR sensor to follow a guide line along the row.
2. **Target / Disease Detection:** Uses a second IR / detection sensor trigger to identify target/infected plants or markers while skipping healthy ones.
3. **Selective Spot-Spraying:** Stops at detected targets and activates a 5V relay-controlled mini water pump to spray only where needed.
4. **Spray Logging:** Logs spray events so farmers can track treatment counts and reduce chemical waste.

---

## Hardware Components Used
* **Microcontroller:** Arduino Uno + USB Cable
* **Motor Driver:** L293D Motor Driver
* **Drive System:** Chassis with DC Motors & Wheels
* **Sensors:** 2x IR Sensors
* **Spraying System:** 5V Relay Module + Mini Water Pump + Tubing & Reservoir
* **Power & Prototyping:** Battery Pack (for motors and pump), Breadboard, Jumper Wires (Male-to-Male & Male-to-Female)

---

## Pin Connections (Arduino Uno)

| Component | Pin | Connects To |
| :--- | :--- | :--- |
| **IR Sensor 1 (Line Follower)** | `VCC` / `GND` / `OUT` | Breadboard `5V` / `GND` / **Arduino Pin `2`** |
| **IR Sensor 2 (Plant/Marker Trigger)** | `VCC` / `GND` / `OUT` | Breadboard `5V` / `GND` / **Arduino Pin `3`** |
| **L293D Motor Driver** | Left Motor (`IN1`, `IN2`) | **Arduino Pins `4`, `5`** |
| **L293D Motor Driver** | Right Motor (`IN3`, `IN4`) | **Arduino Pins `6`, `7`** |
| **5V Relay Module** | `VCC` / `GND` / `IN` | Breadboard `5V` / `GND` / **Arduino Pin `8`** |
| **Mini Water Pump** | `+` Wire / `-` Wire | Relay `NO` (`COM` to Battery `+`) / Battery `-` |

> **Power Note:** Keep the Arduino Uno USB power and the motor/pump battery power separated, with a common `GND` connected across the circuit.

---

## UN Sustainable Development Goals (SDGs) Addressed
* **SDG 2 – Zero Hunger:** Supports sustainable crop care and reduces yield loss from plant diseases.
* **SDG 3 – Good Health and Well-Being:** Reduces farmers' direct exposure to harmful pesticide spray.
* **SDG 9 – Industry, Innovation and Infrastructure:** Uses accessible hardware automation for precision agriculture.
* **SDG 12 – Responsible Consumption and Production:** Cuts pesticide wastage and chemical runoff by spraying selectively.

---

## Repository Contents
* `AgriBot_P37.ino` — Arduino Uno code for line following, plant/marker detection, and relay-controlled spraying.
* `README.md` — Project overview, hardware components, wiring map, and SDG alignment.