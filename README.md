Project Overview

This project demonstrates a Wi-Fi–based home automation system using an ESP32 (iBot board) and the Blynk IoT mobile application.
A household appliance (bulb) is controlled remotely through a relay module using a smartphone connected to the same or any remote network.

The system enables real-time ON/OFF control of electrical devices using the Internet of Things (IoT).


Working Principle

User presses the ON/OFF button in the Blynk app
Command is sent to the Blynk cloud
ESP32 receives the command via Wi-Fi
ESP32 toggles GPIO 26
Relay switches ON/OFF
Bulb turns ON/OFF

Hardware Components

ESP32 (iBot Board combination of all the component as one)
1-Channel Relay Module
Bulb Holder
Bulb
Jumper Wires
AC Power Supply

Software Requirements

Arduino IDE
ESP32 Board Package
Blynk IoT Mobile Application
Wi-Fi Network

ESP32 Pin	Component
GPIO   26 	Relay IN
5V	 Relay   VCC
GND	 Relay   GND
