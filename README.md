# Smart Irrigation System — Project Overview

Arduino-based smart irrigation prototype developed as an academic ECE project. The system monitors soil moisture (and optionally temperature/humidity) and automatically controls a water pump via a relay to maintain optimal soil moisture and reduce water waste.

## Quick summary

- Purpose: automate irrigation based on soil moisture readings
- Platform: Arduino (UNO or compatible)
- Key sensors: soil moisture sensor; optional DHT11 for temp/humidity
- Actuation: relay module controlling a water pump

## Repository structure

- 01_Project_Report/ — project report and supporting documents
- 02_Presentation/ — presentation slides
- 03_Arduino_Code/
    - smart_irrigation_system.ino — main Arduino sketch (open in Arduino IDE)
- 04_Circuit_and_Design/
    - Pin_Connections.md — pin assignments and wiring notes
    - (any diagrams or images for circuit / prototype layout)
- 05_Documentation/
    - Components_List.md — parts and specifications
    - Working_Principle.md — how the system works
    - Team_and_Roles.md — contributors and roles

If you add media or demos, create a `06_Media_and_Demo` folder for videos and photos.

## Hardware & software requirements

- Arduino UNO (or compatible board)
- Soil moisture sensor (analog)
- Relay module (suitable for pump voltage/current)
- Water pump and plumbing
- DHT11 (optional)
- USB cable and Arduino IDE (to compile and upload `03_Arduino_Code/smart_irrigation_system.ino`)

## Quick start — upload and run

1. Open the Arduino IDE.
2. Open `03_Arduino_Code/smart_irrigation_system.ino`.
3. Review `04_Circuit_and_Design/Pin_Connections.md` and wire components accordingly.
4. Configure any thresholds or constants in the sketch (soil-moisture threshold, serial baud rate).
5. Select the correct board/port and upload the sketch to the Arduino.
6. Use the Serial Monitor for debugging and to observe sensor values.

## Calibration & safety notes

- Calibrate the soil-moisture threshold for your soil type and sensor placement before leaving the system unattended.
- Use a properly rated relay and separate power supply for the pump — do not power the pump directly from the Arduino.
- Insulate and waterproof exposed wiring when testing in real conditions.

## Where to find details

- Project report: `01_Project_Report/` (read the PDF or report files)
- Presentation: `02_Presentation/`
- Arduino sketch: `03_Arduino_Code/smart_irrigation_system.ino`
- Pin wiring: `04_Circuit_and_Design/Pin_Connections.md`
- Components & docs: `05_Documentation/Components_List.md`, `05_Documentation/Working_Principle.md`, `05_Documentation/Team_and_Roles.md`

## License

See the project `LICENSE` file in the repository root.

## Contact / authors

See `05_Documentation/Team_and_Roles.md` for author names and contact information. If you want me to expand this README (add images, wiring diagrams, or a step-by-step build guide), tell me what to include and I will update it.

