# Ultrasonic Distance Alarm System with Arduino

This project uses an Arduino, an HC-SR04 ultrasonic sensor, and a buzzer to create a smart distance-based alert system. As an object gets closer to the sensor, the buzzer beeps at a faster rate, simulating a parking sensor or proximity alarm.

## 🚀 Features
* **Real-time Distance Measurement:** Accurately measures distance using ultrasonic waves.
* **Dynamic Audio Feedback:** The buzzer's pulsing speed automatically adjusts based on proximity (closer object = faster beeps).
* **Serial Monitor Tracking:** Outputs the current distance in centimeters directly to your computer.

---

## 🛠️ Components Needed
* **Arduino Board** (Uno, Nano, Mega, etc.)
* **HC-SR04** Ultrasonic Distance Sensor
* **Buzzer** (Active or Passive)
* **Breadboard & Jumper Wires**

---

## 🔌 Circuit Connection

Connect the components to your Arduino according to the table below:

| Component | Pin Name | Arduino Pin |
| :--- | :--- | :--- |
| **HC-SR04** | VCC | 5V |
| **HC-SR04** | Trig | Pin 5 |
| **HC-SR04** | Echo | Pin 6 |
| **HC-SR04** | GND | GND |
| **Buzzer** | Positive (+) | Pin 2 |
| **Buzzer** | Negative (-) | GND |

---

## 💻 How It Works

1. **Triggering:** The Arduino sends a short 10-microsecond pulse to the `trigPin`.
2. **Receiving:** The `echoPin` measures the time ($duration$) it takes for the sound wave to bounce back.
3. **Calculation:** The code converts the time into distance using the speed of sound formula:
   $$distance = \frac{duration \times 0.034}{2}$$
4. **Alert Logic:** * If an object is detected within **50 cm**, the buzzer starts beeping.
   * The `map()` function dynamically changes the delay between beeps. At 50 cm, the delay is longer (slower beeps). At 1 cm, the delay is extremely short (rapid beeps).

---

## 🛠️ Installation & Setup

1. **Download the IDE:** Make sure you have the [Arduino IDE](https://www.arduino.cc/en/software) installed.
2. **Clone the Repository:**
   ```bash
   git clone [https://github.com/YOUR-USERNAME/YOUR-REPOSITORY-NAME.git](https://github.com/YOUR-USERNAME/YOUR-REPOSITORY-NAME.git)
