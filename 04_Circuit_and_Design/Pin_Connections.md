# Pin Connections

This connection table is based on the fifth-semester Arduino smart irrigation prototype. If your physical wiring was slightly different, update the pins before pushing the final version.

| Sl. No. | Component | Component Pin | Arduino / Power Connection | Purpose |
|---:|---|---|---|---|
| 1 | Soil moisture sensor | AO | A0 | Soil moisture analog reading |
| 2 | Soil moisture sensor | VCC | 5V | Sensor power |
| 3 | Soil moisture sensor | GND | GND | Common ground |
| 4 | DHT11 sensor | DATA | D2 | Temperature and humidity reading |
| 5 | DHT11 sensor | VCC | 5V | Sensor power |
| 6 | DHT11 sensor | GND | GND | Common ground |
| 7 | Relay module | IN | D7 | Pump ON/OFF control |
| 8 | Relay module | VCC | 5V | Relay logic power |
| 9 | Relay module | GND | GND | Common ground |
| 10 | Status LED | Anode through resistor | D8 | Pump/status indication |
| 11 | Status LED | Cathode | GND | Return path |
| 12 | Water pump | + | Relay COM/NO path | Pump switching |
| 13 | Water pump | - | Pump supply negative | Pump return |
| 14 | Pump supply | + | Relay COM | Pump power input |
| 15 | Pump supply | - | Pump negative and common GND if required | Return path |

## Important Safety Notes

- Do not power the pump directly from an Arduino pin.
- Use a relay module or driver circuit for pump switching.
- Check whether the relay module is active LOW or active HIGH.
- Keep water away from open wires, breadboard, and Arduino.
- Use proper insulation for pump terminals.
- If using a DC pump, match the pump voltage with the supply voltage.

