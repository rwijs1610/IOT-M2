void setup() {
  Serial.begin(115200);
  pinMode(A0, INPUT);   // LDR
  pinMode(D3, OUTPUT);
  pinMode(D5, OUTPUT);
  pinMode(D6, OUTPUT);
}

void loop() {

  int ldr = analogRead(A0);
  Serial.println(ldr);   // waarde controleren

  if (ldr < 500) {

    int randomDelay = random(100, 501);

    digitalWrite(D3, HIGH);
    digitalWrite(D5, HIGH);
    digitalWrite(D6, HIGH);

    delay(randomDelay);

    digitalWrite(D3, LOW);
    digitalWrite(D5, LOW);
    digitalWrite(D6, LOW);

    delay(randomDelay);
  }

  delay(500); // 2x per seconde meten
}
