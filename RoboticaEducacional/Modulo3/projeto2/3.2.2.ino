#define ldr A0
#define rele 8

void setup()
{
  Serial.begin(9600);
  pinMode(ldr, INPUT);
  pinMode(rele, OUTPUT);
  digitalWrite(rele, LOW);
}

void loop()
{
  int leituraLdr = analogRead(ldr);
  Serial.println(leituraLdr);   // para ver os valores no monitor serial

  if (leituraLdr < 100) {
    digitalWrite(rele, HIGH);   // escuro: liga
  } else {
    digitalWrite(rele, LOW);    // claro: desliga
  }

  delay(200);
}