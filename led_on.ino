// my 1st IOT program

#define my_led 4  // global declaration

void setup() {
  pinMode(my_led  ,OUTPUT);   // LED pin acts like a OUTPUT
  Serial.begin(9600);
}

void loop() {
    // LED ON
    digitalWrite(my_led, HIGH);
    Serial.println("LED ON");
    delay(1000);

    // LED OFF
    digitalWrite(my_led, LOW);
    Serial.println("LED OFF");
    delay(1000);
}
