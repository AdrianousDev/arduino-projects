int vermelho = 4;
int amarelo = 3;
int verde = 2;

void setup() {
  pinMode(vermelho, OUTPUT);
  pinMode(amarelo, OUTPUT);
  pinMode(verde, OUTPUT);
}

void desligarTudo() {
  digitalWrite(vermelho, LOW);
  digitalWrite(amarelo, LOW);
  digitalWrite(verde, LOW);
}

void ligarLed(int led) {
  desligarTudo();
  digitalWrite(led, HIGH);
}

void loop() {

  ligarLed(vermelho);
  delay(3000);

  ligarLed(verde);
  delay(3000);

  ligarLed(amarelo);
  delay(500);

  desligarTudo();
  delay(500);

  ligarLed(amarelo);
  delay(500);

  desligarTudo();
  delay(500);

  ligarLed(amarelo);
  delay(500);
}