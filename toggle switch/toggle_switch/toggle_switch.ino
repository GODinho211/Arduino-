int button = 2;
int led = 8;

bool ledState = false;

int botaoAtual = HIGH;
int botaoAnterior = HIGH;

void setup() {
  pinMode(led, OUTPUT);
  pinMode(button,  INPUT_PULLUP);

}

void loop() {
  
  botaoAtual = digitalRead(button);

if (botaoAtual != botaoAnterior) {

    botaoAnterior = botaoAtual;

    if (botaoAtual == LOW) {

        if (ledState == false) {
            digitalWrite(led, HIGH);
            ledState = true;
        } else {
            digitalWrite(led, LOW);
            ledState = false;
        }
    }
}


}
