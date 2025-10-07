int inPin = A0;

void setup() {
  Serial.begin(9600);
}

void loop() {
  int rawValue = analogRead(inPin);  
  // rawValue = 0 a 1023 (10 bits en Arduino UNO)

  // Mostrar el valor en bits
  Serial.print("Valor leido: ");
  Serial.print(rawValue);
  Serial.print(" | Bits: ");

  // Convertir a binario (10 bits en el UNO)
  for (int i = 9; i >= 0; i--) {
    int bitValue = (rawValue >> i) & 1;
    Serial.print(bitValue);
  }
  Serial.println();

  delay(1000);
}