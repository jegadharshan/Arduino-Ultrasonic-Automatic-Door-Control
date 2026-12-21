# Arduino Ultrasonic Automatic Door Control System

## Project Description
This project demonstrates an automatic door control system using an Arduino Uno, HC-SR04 ultrasonic sensor, and servo motor.

The ultrasonic sensor detects nearby objects by measuring the distance between the sensor and the object. Arduino processes the measured distance and controls the servo motor to open or close the door automatically.

- The HC-SR04 ultrasonic sensor detects nearby objects.
- When an object is detected within 20 cm, the servo motor rotates to 90 degrees to open the door.
- The door remains open for 5 seconds.
- When no object is detected within 20 cm, the servo motor returns to 0 degrees to close the door.
- The system continuously monitors the surrounding area.

## Components Required
- Arduino Uno
- HC-SR04 Ultrasonic Sensor
- Servo Motor (SG90 or compatible)
- Breadboard
- Jumper wires
- USB cable
- External 5V power supply (if required by the servo)

## Pin Configuration

| Component          | Arduino Pin |
|--------------------|-------------|
| HC-SR04 TRIG       | D8          |
| HC-SR04 ECHO       | D9          |
| Servo Motor Signal | D6          |
| HC-SR04 VCC        | 5V          |
| HC-SR04 GND        | GND         |
| Servo Motor VCC    | 5V          |
| Servo Motor GND    | GND         |

## Working Principle

1. The HC-SR04 ultrasonic sensor detects nearby objects by transmitting ultrasonic sound waves.
2. The sound waves reflect from the object and return to the sensor.
3. Arduino generates a trigger signal using the TRIG pin.
4. The ECHO pin produces a pulse based on the time taken by the ultrasonic wave to return.
5. Arduino measures this duration using `pulseIn(ECHO, HIGH)`.
6. The measured time is stored in the `time` variable.
7. Arduino calculates the distance in centimeters using the speed of sound.
8. The `if` condition checks whether the detected distance is less than or equal to 20 cm.
9. If an object is detected within 20 cm, the servo motor rotates to 90 degrees using `motor.write(90)`, opening the door.
10. The `delay(5000)` function keeps the door open for 5 seconds.
11. If the detected distance is greater than 20 cm, the servo motor returns to 0 degrees using `motor.write(0)`, closing the door.
12. The `delay(2000)` function creates a two-second interval before the next detection cycle.
13. This process repeats continuously, providing automatic door control.

## Arduino Code

**Required Library:** Servo Library (available in the Arduino IDE).

```cpp
#include "Servo.h"

#define TRIG 8
#define ECHO 9

Servo motor;

void setup() {
  // Configure ultrasonic sensor pins
  pinMode(TRIG, OUTPUT);
  pinMode(ECHO, INPUT);

  // Attach servo motor to pin 6
  motor.attach(6);
}

void loop() {
  // Send ultrasonic trigger pulse
  digitalWrite(TRIG, LOW);
  delay(1);

  digitalWrite(TRIG, HIGH);
  delay(1);

  digitalWrite(TRIG, LOW);

  // Measure echo duration
  int time = pulseIn(ECHO, HIGH);

  // Calculate distance in centimeters
  float distance = time * 0.034 / 2;

  if (distance <= 20) {
    motor.write(90);
    delay(5000);
  }
  else {
    motor.write(0);
  }

  delay(2000);
}
```

## Output

- **Object Within 20 cm:** The ultrasonic sensor detects the object and the servo motor rotates to 90 degrees.
- **Door Open:** The door remains open for 5 seconds.
- **Object Beyond 20 cm:** The servo motor returns to 0 degrees and closes the door.
- **Automatic Operation:** The system detects nearby objects and controls the door without manual intervention.
- **Continuous Monitoring:** The sensor repeatedly checks the surrounding area.

## Learning Outcomes

- Interfacing the HC-SR04 sensor with Arduino Uno.
- Learning how to measure distance using `pulseIn()`.
- Understanding ultrasonic wave reflection.
- Learning how to use the Servo library.
- Controlling servo motor angles using `motor.write()`.
- Understanding automatic door opening and closing.
- Understanding the use of `delay()` for timing control.
- Developing a sensor-based automation system.
- Learning the basics of smart access and home automation.

For a practical automatic door, additional safety features such as obstruction detection, reliable sensor timeout handling, and protection against unexpected door movement should be considered.
