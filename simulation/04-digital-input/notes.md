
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
      "type": "wokwi-pushbutton",
      "id": "button1",
      "top": 50,
      "left": 250,
      "attrs": {
        "color": "green",
        "label": "Digital Input"
      }
    }
  ],
  "connections": [
    ["uno:2", "button1:1.l", "green", []],
    ["button1:2.l", "uno:GND.1", "black", []]
  ],
  "dependencies": {}
}
