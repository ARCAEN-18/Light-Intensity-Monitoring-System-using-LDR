# Light Intensity Monitoring System using LDR

## 📌 Overview
This project implements a **Light Intensity Monitoring System** using a **Light Dependent Resistor (LDR)** and **Arduino Uno**. The system continuously monitors ambient light levels and classifies them into **bright, moderate, and low-light** conditions. Based on the detected intensity, LEDs respond accordingly, and the light value is displayed on an **LCD screen during low-light conditions**.

This project is useful for **automatic lighting systems**, **energy-saving applications**, and **smart environment monitoring**.

---

## 🎯 Objectives
- Monitor ambient light intensity using an LDR
- Classify light levels into predefined ranges
- Control LEDs based on environmental lighting conditions
- Display light intensity values on an LCD in low-light situations

---
## 🧪 Simulation (Tinkercad)
The complete circuit and working simulation of this project was implemented and tested using Tinkercad.

🔗 **Tinkercad Project Link:**  
https://www.tinkercad.com/things/jMwj5tQCmee-magnificent-esboo-bojo

## 🛠️ Components Used
- Arduino Uno  
- Light Dependent Resistor (LDR / Photoresistor)  
- 16x2 LCD Display  
- Yellow LED  
- Red LED  
- Resistors  
- Jumper Wires  
- Breadboard  

---

## ⚙️ Working Principle
1. The LDR senses ambient light intensity and produces an analog value.
2. The Arduino reads the sensor value continuously.
3. Based on the light intensity range, the system activates corresponding LEDs.
4. When the light level is low, the value is displayed on the LCD screen.

---

## 🚦 Light Intensity Conditions & Output

| Light Intensity Value | Condition | Output |
|----------------------|-----------|--------|
| > 700 | Bright (Daylight) | All LEDs OFF |
| 300 – 700 | Moderate (Dimming) | Yellow LED ON |
| < 300 | Low Light (Dark) | Red LED ON + LCD displays value |

---

## 🧪 Experimental Results
- The system accurately differentiates between bright, moderate, and low-light conditions.
- LEDs respond instantly to changes in ambient light.
- LCD provides real-time feedback in dark environments.

---

## 📊 Applications
- Automatic street lighting systems
- Energy-efficient home lighting
- Smart building automation
- Light-based environmental monitoring

---

## 🔮 Future Enhancements
- Automatic brightness control using PWM
- IoT-based remote light monitoring
- Integration with motion sensors
- Solar-powered lighting systems

---

## 💻 Technologies Used
- Arduino Programming (C/C++)
- Embedded Systems
- Light Sensors (LDR)

---

## 📄 License
This project is developed for academic and learning purposes.
