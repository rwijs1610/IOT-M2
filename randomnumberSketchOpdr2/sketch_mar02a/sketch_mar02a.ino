void setup() {
  Serial.begin(115200);
  pinMode(D3, OUTPUT);
  pinMode(D5, OUTPUT);
  pinMode(D6, OUTPUT);
}

void loop() {

  int A = random(999);
  int B = random(999);
  int C = random(999);
  int D = random(999);

  Serial.print("A: "); Serial.println(A);
  Serial.print("B: "); Serial.println(B);
  Serial.print("C: "); Serial.println(C);
  Serial.print("D: "); Serial.println(D);
  Serial.println("------");

  if (A > B || A < C) {
    digitalWrite(D3, HIGH);
    delay(10000);
    digitalWrite(D3, LOW);

  } else if (C > A && A < B) {
    digitalWrite(D5, HIGH);
    delay(10000);
    digitalWrite(D5, LOW);

  } else if (B > C && B > A && C < A) {
    digitalWrite(D6, HIGH);
    delay(10000);
    digitalWrite(D6, LOW);

  } else if (D == max(max(A,B), max(C,D))) {
    digitalWrite(D3, HIGH);
    digitalWrite(D5, HIGH);
    digitalWrite(D6, HIGH);

    delay(100);

    digitalWrite(D3, LOW);
    digitalWrite(D5, LOW);
    digitalWrite(D6, LOW);
  }

  delay(10000);
}
