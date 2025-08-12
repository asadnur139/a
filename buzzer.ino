#define BUZZER_PIN 8  // Connect buzzer to pin 8

void setup() {
    pinMode(BUZZER_PIN, OUTPUT);
}

void loop() {
    for (int i = 0; i < 5; i++) {  
        digitalWrite(BUZZER_PIN, HIGH);
        delay(500);  // On for 500ms
        digitalWrite(BUZZER_PIN, LOW);
        delay(500);  // Off for 500ms
    }

    for (int i = 0; i < 5; i++) {
        digitalWrite(BUZZER_PIN, HIGH);
        delay(200);  // On for 200ms
        digitalWrite(BUZZER_PIN, LOW);
        delay(200);  // Off for 200ms
    }
}
