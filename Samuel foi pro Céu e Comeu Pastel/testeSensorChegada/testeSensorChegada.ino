const int pinoSensor = A7; // OUT do sensor ligado ao D12

void setup() {
  pinMode(pinoSensor, INPUT);
  Serial.begin(9600);
}

void loop() {
  int valor = analogRead(pinoSensor); // Lê o valor analogico (900 branco, - preto)

  Serial.print("Valor do sensor: ");
  Serial.println(valor);

  // Opcional: mensagem mais amigável
  // if (valor == HIGH) {
  //  Serial.println("Luz detectada!");
  //} else {
  //  Serial.println("Escuro ou pouca luz!");
  //}
}