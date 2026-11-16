# Sense and Respond

> **Remove the instructions in block quotes before you submit.**

> Design, build, program, and test a system built using an Arduino that senses changes in a physical environment and responds automatically. Complete this README as you work. Keep your planning, testing evidence, and link to your video demo here.

## 1. System purpose

- **Problem and real-world context:** The light in a basement needs to be turned off to not waste power, but should not be shut off if someone is down there
- **Intended user:** Someone with a basement that is used infrequently
- **What physical condition should your system monitor?** Movement in the basement
- **How will the system's response help the user?** If there is movement detected in the basement, it will hold a timer, if the timer runs for long enough, it turns the light off.

## 2. System design

### System diagram

> Replace the TODOs with your own system details. Show what each sensor measures, how the Arduino uses the readings to choose a state, and how the LCD and additional output respond.

```text
Movement Sensor or button → Turn the light on if the button is pressed, or movement is detected. Turn the light off if movement hasn't been detected for five minutes → Set the state of the light based on the motion detector
```

### Inputs and outputs

> Identify each sensor and output device. Add rows for additional devices.

| Device | Input or output | Arduino pin(s) | Analog or digital?  |
| --- | --- | --- | --- |
| Motion Sensor | Sensor input | 2 | Digital |
| LCD | Output | 9,10,11,12 | Digital |
| White LED | Additional output | 3 | Digital |

### Decision table

> Plan at least two meaningful states that produce different responses based on sensor readings. Record the reading or condition that triggers each state. Record what sensor data the LCD displays and what the additional output (make sure to rename this to whatever the input is) does in each state.

| Sensor reading or condition | System state | LCD display | Additional output |
| --- | --- | --- | --- |
| No motion for five minutes | Light is off | Says the light is off, no motion | Light is off |
| Motion in the last five minutes | Light is on | Displays a timer and says there is motion | Light is on |

### Libraries

> Identify each library your Arduino sketch uses and briefly explain what it helps the program do. Add rows as needed. If you used no libraries, write “None.”

| Library | What it does in your program |
| --- | --- |
| TODO | TODO |

## 3. Circuit design

> Upload a screenshot of your TinkerCAD circuit or a labeled circuit diagram. Show the components, Arduino pins, power, and ground connections. Replace the image path below if you use a different filename.

![Circuit diagram](circuit.png)

## 4. Testing and revision

> Test your working prototype under at least three different conditions. Include normal operation and at least two conditions that trigger a response. Record the condition or sensor reading for each test. Predict what the LCD and additional output will do, then record what you actually observe.

| Test | Condition or sensor reading | Expected response | Actual response |
| --- | --- | --- | --- |
| Normal operation | TODO | TODO | TODO |
| Condition that triggers a response | TODO | TODO | TODO |
| Condition that triggers a response | TODO | TODO | TODO |

**Revisions made to the system based on testing**

> Describe any changes you made based on your test results and test the affected behavior again. If you made no changes, explain why.

**Revision and reason:** TODO

**Result after testing the revision:** TODO

## 5. Video Demonstration

> Replace the placeholder below with a link to your video. Introduce the real-world problem, show the sensor detecting a change in physical conditions, and demonstrate how the system responds under different conditions. Use on-screen text or voice-over to explain how it works. 

[Video demonstration](https://youtube.com/)
