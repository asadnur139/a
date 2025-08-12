const int mq2Pin = A0;  // Analog pin for MQ-2 sensor
const int threshold = 300;  // Set a gas detection threshold

void setup() {
    Serial.begin(9600);
    pinMode(mq2Pin, INPUT);
}

void loop() {
    int sensorValue = analogRead(mq2Pin);  // Read sensor value
    Serial.print("Gas Level: ");
    Serial.println(sensorValue);

//    if (sensorValue > threshold) {
//        Serial.println("Warning! Gas detected.");
//    }

    delay(1000);  // Wait 1 second before the next reading
}
