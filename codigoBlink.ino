// Declaração de variáveis
int LED = 3;
int tempo = 500;

// Configurações iniciais
void setup(){
  pinMode(LED, OUTPUT);
}

// Programa principal
void loop(){
  digitalWrite(LED, HIGH); // Acende o LED
  delay(tempo);			       // Espera o tempo determinado
  digitalWrite(LED, LOW);  // Apaga o LED
  delay(tempo);			       // Espera o tempo determinado
}

// https://www.tinkercad.com/things/e0afOKBjWKx-dazzling-bigery