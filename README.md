# 🔥 Fire Fighting Robot using Arduino

This project is an **autonomous fire fighting robot** built using **Arduino**, **flame sensors**, **DC motors**, **a water pump**, and a **servo motor**.  
The robot detects fire using flame sensors, moves toward the fire source, and extinguishes it using a water pump controlled through a servo-directed nozzle.

This robot is designed for **robotics competitions, embedded systems learning, and fire safety demonstrations**.

---

# ⚙️ Features

- 🔥 Automatic fire detection using flame sensors
- 🚗 Robot moves toward the fire source
- 💧 Water pump extinguishes the fire
- 🎯 Servo motor controls water direction
- 🤖 Autonomous firefighting behavior
- 🛠 Simple and cost-effective design

---

# 🧰 Components Used

| Component | Description |
|-----------|-------------|
| Arduino Uno / Nano | Main microcontroller |
| Flame Sensors | Detect fire or flame |
| L298N Motor Driver | Controls DC motors |
| DC Gear Motors | Robot movement |
| Servo Motor | Controls water nozzle direction |
| Mini Water Pump | Sprays water |
| Battery | Power supply |
| Chassis | Robot base |

---

# 🔌 Wiring Diagram

## Flame Sensor → Arduino

| Flame Sensor Pin | Arduino Pin |
|------------------|-------------|
| VCC | 5V |
| GND | GND |
| DO | Digital Pin 7 |

---

## Servo Motor → Arduino

| Servo Pin | Arduino Pin |
|-----------|-------------|
| VCC | 5V |
| GND | GND |
| Signal | Pin 9 |

---

## Motor Driver (L298N) → Arduino

| L298N Pin | Arduino Pin |
|-----------|-------------|
| IN1 | 8 |
| IN2 | 9 |
| IN3 | 10 |
| IN4 | 11 |
| ENA | 5 |
| ENB | 6 |

Motors connect to **OUT1, OUT2, OUT3, OUT4**.

---

## Water Pump Connection

| Component | Connection |
|----------|-------------|
| Pump Positive | Motor Driver Output |
| Pump Negative | Ground |

The pump activates when the robot detects fire.

---

# 🧠 Working Principle

1. Flame sensors continuously scan the environment.
2. When fire is detected, the Arduino determines the direction of the flame.
3. The robot moves toward the fire source.
4. Once close to the fire, the water pump activates.
5. The servo motor adjusts the nozzle to spray water accurately on the flame.

---

# 📂 Project Structure
fire-fighting-robot
│
├── fire_robot.ino
├── README.md


---

# ▶️ How to Run

1. Connect all components according to the wiring diagram.
2. Upload the Arduino code to the Arduino board.
3. Power the robot using a battery.
4. Place a flame source (like a candle) in front of the robot.
5. The robot will detect and extinguish the fire automatically.

---

# 🚀 Applications

- Robotics competitions
- Fire safety demonstrations
- Embedded systems learning
- Autonomous robotics projects

---

# 👨‍💻 Author

**Tapan Boruah**