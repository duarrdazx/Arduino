int botao = 6;
int LED = 8;
int estado_botao = 0;

void setup() {
  pinMode(botao, INPUT);
  pinMode(LED, OUTPUT);
}

void loop() {
  estado_botao = digitalRead(botao);
  if(estado_botao == 1) {
    digitalWrite(LED, HIGH);
  } else {
    digitalWrite(LED, LOW);
  }
}

// https://www.tinkercad.com/things/8KqRsnhr9NI-exquisite-lahdi-elzing