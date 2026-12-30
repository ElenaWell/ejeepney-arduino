
{
  "version": 1,
  "author": "E-Jeepney Project",
  "editor": "wokwi",
  "parts": [
    {
      "type": "wokwi-arduino-uno",
      "id": "uno",
      "top": 0,
      "left": 0,
      "attrs": {}
    },
    {
      "type": "wokwi-resistor",
      "id": "r1",
      "top": -40,
      "left": 240,
      "attrs": {
        "value": "220"
      }
    },
    {
      "type": "wokwi-led",
      "id": "led1",
      "top": 100,
      "left": 250,
      "attrs": {
        "color": "red"
      }
    }
  ],
  "connections": [
    ["uno:9", "r1:1", "green", []],
    ["r1:2", "led1:A", "green", []],
    ["led1:C", "uno:GND.1", "black", []]
  ],
  "dependencies": {}
}

## Expected Behavior

The external LED gradually increases and decreases its brightness in a continuous repeating cycle.

1. The LED starts at its lowest brightness (0).
2. Its brightness gradually increases until it reaches maximum brightness (255).
3. The LED gradually dims as the PWM value decreases.
4. Once it reaches 0 again, the cycle repeats.

Expected Result: The LED continuously fades in and out rather than blinking. This demonstrates how Pulse Width Modulation (PWM) controls the perceived brightness of an LED by changing its duty cycle.

Test Result: Successful. The LED smoothly transitions between minimum and maximum brightness in Wokwi.
