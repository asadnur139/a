//const int sensor_pin = A0;  /* Soil moisture sensor O/P pin */
//
//void setup() {
//  Serial.begin(9600); /* Define baud rate for serial communication */
//}
//
//void loop() {
//  float moisture_percentage;
//  int sensor_analog;
//  sensor_analog = analogRead(sensor_pin);
//  moisture_percentage = ( 100 - ( (sensor_analog/1023.00) * 100 ) );
//  Serial.print("Moisture Percentage = ");
//  Serial.print(moisture_percentage);
//  Serial.print("%\n");
//  delay(500);
//}


//// Sensor pins
//#define sensorPower 7
//#define sensorPin A0
//
//void setup() {
//  pinMode(sensorPower, OUTPUT);
//  
//  // Initially keep the sensor OFF
//  digitalWrite(sensorPower, LOW);
//  
//  Serial.begin(9600);
//}
//
//void loop() {
//  //get the reading from the function below and print it
//  Serial.print("Analog output: ");
//  Serial.println(readSensor());
//  
//  delay(1000);
//}
//
////  This function returns the analog soil moisture measurement
//int readSensor() {
//  digitalWrite(sensorPower, HIGH);  // Turn the sensor ON
//  delay(10);              // Allow power to settle
//  int val = analogRead(sensorPin);  // Read the analog value form sensor
//  digitalWrite(sensorPower, LOW);   // Turn the sensor OFF
//  return val;             // Return analog moisture value
//}



/* Change these values based on your calibration values */
#define soilWet 500   // Define max value we consider soil 'wet'
#define soilDry 750   // Define min value we consider soil 'dry'

// Sensor pins
#define sensorPower 7
#define sensorPin A0

void setup() {
  pinMode(sensorPower, OUTPUT);
  
  // Initially keep the sensor OFF
  digitalWrite(sensorPower, LOW);
  
  Serial.begin(9600);
}

void loop() {
  //get the reading from the function below and print it
  int moisture = readSensor();
  Serial.print("Analog Output: ");
  Serial.println(moisture);

  // Determine status of our soil
  if (moisture < soilWet) {
    Serial.println("Status: Soil is too wet");
  } else if (moisture >= soilWet && moisture < soilDry) {
    Serial.println("Status: Soil moisture is perfect");
  } else {
    Serial.println("Status: Soil is too dry - time to water!");
  }
  
  delay(1000);  // Take a reading every second for testing
          // Normally you should take reading perhaps once or twice a day
  Serial.println();
}

//  This function returns the analog soil moisture measurement
int readSensor() {
  digitalWrite(sensorPower, HIGH);  // Turn the sensor ON
  delay(10);              // Allow power to settle
  int val = analogRead(sensorPin);  // Read the analog value form sensor
  digitalWrite(sensorPower, LOW);   // Turn the sensor OFF
  return val;             // Return analog moisture value
}
