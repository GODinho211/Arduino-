int greenLed = 8;
int redLed = 9;
int yellowLed = 10;

const int buttonPin = 2;

int yellowDelay = 1000;
int greenDelay = 5000;
int redDelay = 2000;

// 0 = Vermelho
// 1 = Amarelo
// 2 = Verde
int fase = 0;

unsigned long inicio = 0;

void setup() {

  Serial.begin(9600);

  pinMode(redLed, OUTPUT);
  pinMode(greenLed, OUTPUT);
  pinMode(yellowLed, OUTPUT);

  pinMode(buttonPin, INPUT_PULLUP);

  // Começa no vermelho
  digitalWrite(redLed, HIGH);

  inicio = millis();
}

void loop() {

  unsigned long agora = millis();

  // ===========================
  // VERMELHO
  // ===========================
  if (fase == 0) {

    // Se carregar no botão vai diretamente para o verde
    if (digitalRead(buttonPin) == LOW) {

      Serial.println("Botao pressionado!");

      digitalWrite(redLed, LOW);
      digitalWrite(greenLed, HIGH);

      fase = 2;
      inicio = agora;
    }

    // Se o tempo terminar vai para amarelo
    else if (agora - inicio >= redDelay) {

      digitalWrite(redLed, LOW);
      digitalWrite(yellowLed, HIGH);

      fase = 1;
      inicio = agora;
    }
  }

  // ===========================
  // AMARELO
  // ===========================
  else if (fase == 1) {

    if (agora - inicio >= yellowDelay) {

      digitalWrite(yellowLed, LOW);
      digitalWrite(greenLed, HIGH);

      fase = 2;
      inicio = agora;
    }
  }

  // ===========================
  // VERDE
  // ===========================
  else if (fase == 2) {

    if (agora - inicio >= greenDelay) {

      digitalWrite(greenLed, LOW);
      digitalWrite(redLed, HIGH);

      fase = 0;
      inicio = agora;
    }
  }
}