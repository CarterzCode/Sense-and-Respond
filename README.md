# Sense and Respond

## 1. System purpose

- **Problem and real-world context:** The light in a basement needs to be turned off to not waste power, but should not be shut off if someone is down there
- **Intended user:** Someone with a basement that is used infrequently
- **What physical condition should your system monitor?** Movement in the basement
- **How will the system's response help the user?** If there is movement detected in the basement, it will hold a timer, if the timer runs for long enough, it turns the light off.

## 2. System design

### System diagram


```text
Movement Sensor or button → Turn the light on if the button is pressed, or movement is detected. Turn the light off if movement hasn't been detected for five minutes → Set the state of the light based on the motion detector
```

### Inputs and outputs

| Device | Input or output | Arduino pin(s) | Analog or digital?  |
| --- | --- | --- | --- |
| Motion Sensor | Sensor input | 2 | Digital |
| LCD | Output | 9,10,11,12 | Digital |
| White LED | Additional output | 3 | Digital |

### Decision table

| Sensor reading or condition | System state | LCD display | Additional output |
| --- | --- | --- | --- |
| No motion for five minutes | Light is off | Says the light is off, no motion | Light is off |
| Motion in the last five minutes | Light is on | Displays a timer and says there is motion | Light is on |

## 3. Circuit design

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

[Video demonstration](https://youtu.be/czD13cKVzLI)
