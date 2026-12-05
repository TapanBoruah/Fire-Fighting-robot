# 🔥 Fire Fighting Robot

An **autonomous Arduino robot** that drives forward, detects a flame with an IR flame sensor, stops, and puts the fire out with a water pump. A servo sweeps the nozzle from side to side to cover the flame.

Built for robotics competitions, embedded-systems learning and fire-safety demonstrations.

---

## 📸 Demo

> Photos of the robot and a demo video will be added here.

<!-- ![Robot](docs/robot.jpg) -->

---

## ⚙️ Features

- 🔥 Flame detection with a digital IR flame sensor
- 🚗 Drives forward on two DC gear motors through an L298N driver
- 🛑 Stops automatically as soon as a flame is detected
- 💧 Switches on a water pump through a relay or transistor
- 🎯 Servo sweeps the nozzle between 60° and 120° to spread the water over the flame
- 🖥️ Prints `Fire Detected` on the serial monitor (9600 baud) for debugging

---

## 🧰 Components

| Component | Purpose |
|---|---|
| Arduino Uno / Nano | Main controller |
| IR flame sensor (digital output) | Detects the flame |
| L298N motor driver | Drives the two DC motors |
| 2 × DC gear motors + wheels | Movement |
| Micro servo (e.g. SG90) | Aims the water nozzle |
| Mini water pump + relay or transistor | Sprays water |
| Battery pack | Power |
| Chassis, water tank, tubing | Body and water system |

---

## 🔌 Wiring

Pin numbers match `firefightingrobot.ino`.

| Arduino pin | Connected to |
|---|---|
| D7 | Flame sensor `DO` |
| D6 | Pump relay / transistor input |
| D5 | Servo signal |
| D8, D9 | L298N `IN1`, `IN2` (left motor) |
| D10, D11 | L298N `IN3`, `IN4` (right motor) |
| 5V / GND | Flame sensor and servo power |

Keep the L298N `ENA` / `ENB` jumpers on so both motors run at full speed. Power the pump and motors from the battery, not the Arduino 5V pin, and join all grounds.

---

## 🧠 How it works

```
            ┌───────────────┐
            │ Read flame DO │◄─────────────────────┐
            └──────┬────────┘                      │
          no flame │ (HIGH)        flame (LOW)     │
        ┌──────────┴────────┐   ┌─────────────────┴─────────────┐
        │ Pump OFF          │   │ Stop motors, wait 0.5 s        │
        │ Drive forward     │   │ Pump ON                        │
        └───────────────────┘   │ Sweep nozzle 60° → 120° → 60°  │
                                └────────────────────────────────┘
```

The flame sensor's digital output goes **LOW** when it sees a flame. While it stays LOW, the robot keeps spraying and sweeping. Once the flame is out, the output goes HIGH again, the pump turns off and the robot drives on.

---

## ▶️ Build and run

1. Wire everything as shown in the table above.
2. Open `firefightingrobot.ino` in the Arduino IDE. It only needs the built-in `Servo` library.
3. Select your board and port, then upload.
4. Fill the water tank, power the robot and place a candle in its path.
5. Turn the potentiometer on the flame sensor to set how far away it reacts.

---

## 🚀 Future work

- Add left and right flame sensors so the robot can steer toward the fire
- Add an ultrasonic sensor for obstacle avoidance
- Use PWM on `ENA` / `ENB` for speed control
- Add a water-level sensor and a buzzer alert

---

## 👤 Author

**Tapan Boruah**, Mechanical Engineering, NIT Arunachal Pradesh · [GitHub](https://github.com/TapanBoruah) · [Portfolio](https://tapanboruah.vercel.app)
