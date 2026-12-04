
#define rele 8

void setup() {
  pinMode(rele, OUTPUT);     // pino 8 como saída
  digitalWrite(rele, LOW);   // estado inicial: nível baixo
}

void loop() {

    digitalWrite(rele, HIGH);  // liga
  delay(10000);
    digitalWrite(rele, LOW);  // desliga
  delay(10000);

}
