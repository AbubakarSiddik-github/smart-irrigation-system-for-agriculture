# Working Principle

The smart irrigation system works by sensing soil moisture and automatically controlling a water pump.

## 1. Soil Moisture Sensing

The soil moisture sensor is inserted into the soil. It gives an analog value to the Arduino. In many common sensors, the reading is higher when the soil is dry and lower when the soil is wet.

## 2. Environmental Monitoring

The DHT11 sensor measures temperature and humidity. These values help understand the environmental condition around the plant or crop area.

## 3. Decision Making

The Arduino compares the soil moisture value with a calibrated threshold.

- If the soil value is above the threshold, the soil is considered dry.
- If the soil value is below the threshold, the soil is considered wet.

## 4. Pump Control

When the soil is dry, the Arduino activates the relay. The relay switches ON the water pump. Water flows through pipes to the soil. When the soil becomes wet enough, the Arduino turns OFF the relay and stops the pump.

## 5. Practical Engineering Points

- The pump should never be powered directly from the Arduino pin.
- Relay wiring should be checked carefully.
- Sensor threshold should be calibrated using real dry and wet soil readings.
- Water and electronics must be physically separated.
- A pump safety timeout is useful to avoid continuous pump running due to sensor failure.

