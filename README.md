# DHT11 with Arduino Uno (dhtlib)

This project demonstrates how to interface a **DHT11 temperature & humidity sensor** with an **Arduino Uno** using the [`dhtlib`](https://github.com/RobTillaart/DHTlib) library.

## 📌 Hardware Required
- Arduino Uno  
- DHT11 sensor (or DHT11 module)  
- Jumper wires  
- Breadboard  

## ⚡ Circuit Connections
| DHT11 Pin | Arduino Uno |
|-----------|-------------|
| VCC       | 5V          |
| GND       | GND         |
| DATA      | D2          |

> ⚠️ If you are using a raw 4-pin DHT11 sensor (not a module), connect a **10k pull-up resistor** between VCC and DATA pin.

## 🛠️ Library Installation
1. Open Arduino IDE  
2. Go to **Sketch → Include Library → Manage Libraries**  
3. Search for **dhtlib by Rob Tillaart** and install it  

