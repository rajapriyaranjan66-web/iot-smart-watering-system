 iot-smart-watering-system
🌱 Smart Plant Watering System (IoT)

📌 Project Overview

The **Smart Plant Watering System** is an IoT-based project designed to automate irrigation by monitoring soil moisture levels. This system helps in maintaining optimal soil conditions by automatically activating watering when the soil becomes dry.

The project is developed and simulated using Wokwi, allowing real-time testing without physical hardware.



🎯 Objectives

* To automate plant watering using sensor data
* To reduce manual effort in irrigation
* To demonstrate IoT-based smart agriculture concepts
* To simulate real-world embedded systems using Wokwi



⚙️ Components Used

* **Arduino / ESP32** – Microcontroller for processing
* **Soil Moisture Sensor** – Detects water content in soil
* **LED** – Represents water pump (ON/OFF state)
* **Resistor (220Ω)** – Limits current for LED
* **Wokwi Simulator** – Virtual environment for testing



🔧 Working Principle

1. The soil moisture sensor continuously reads the moisture level in the soil.
2. The microcontroller processes the analog value from the sensor.
3. A threshold value is defined to determine dry or wet soil.
4. If moisture level is below the threshold:

   * Soil is considered **DRY**
   * Water pump (LED) is turned **ON**
5. If moisture level is above the threshold:

   * Soil is considered **WET**
   * Water pump (LED) is turned **OFF**



🔌 Circuit Description

* The soil moisture sensor is connected to the analog input pin of the microcontroller.
* The LED is connected to a digital output pin through a resistor.
* The system reads real-time sensor data and controls the output accordingly.



🧪 Simulation

This project is fully simulated using Wokwi.

▶️ You can run and test the system by adjusting the soil moisture value in the simulation environment.



📁 Project Structure

* `sketch.ino` → Main Arduino program
* `diagram.json` → Circuit design (Wokwi format)
* `libraries.txt` → Required libraries for simulation
* `README.md` → Project documentation

---

 🚀 Features

* Automatic irrigation control
* Real-time sensor monitoring
* Simple and cost-effective design
* Easy to expand into full IoT system



 🔮 Future Enhancements

* 🌐 Integration with IoT platforms (Blynk / MQTT)
* 📱 Mobile app for remote monitoring and control
* 📟 LCD/OLED display for real-time data
* ☁️ Cloud data logging and analytics
* 🔔 Alert system (SMS/notification when soil is dry)

---

🌍 Applications

* Smart agriculture
* Home gardening systems
* Greenhouse automation
* Water conservation systems



👨‍💻 Author

R PRIYARANJAN
S K KARTHIKESH


