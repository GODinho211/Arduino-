// ===== Segmentos do display =====

const int A = 4;
const int B = 5;
const int C = 8;
const int D = 7;
const int E = 6;
const int F = 3;
const int G = 2;

// ===== Botão =====

const int botao = 11;
const int botaoD = 12;

// ===== Variáveis =====

int numero = 0;

bool estadoAnterior = HIGH;

bool estadoAnteriorD = HIGH;

// ===== Tabela dos números =====
// Ordem: A B C D E F G

byte numeros[10][7] = {

  {1,1,1,1,1,1,0}, // 0
  {0,1,1,0,0,0,0}, // 1
  {1,1,0,1,1,0,1}, // 2
  {1,1,1,1,0,0,1}, // 3
  {0,1,1,0,0,1,1}, // 4
  {1,0,1,1,0,1,1}, // 5
  {1,0,1,1,1,1,1}, // 6
  {1,1,1,0,0,0,0}, // 7
  {1,1,1,1,1,1,1}, // 8
  {1,1,1,1,0,1,1}  // 9

};

void setup() {

  pinMode(A, OUTPUT);
  pinMode(B, OUTPUT);
  pinMode(C, OUTPUT);
  pinMode(D, OUTPUT);
  pinMode(E, OUTPUT);
  pinMode(F, OUTPUT);
  pinMode(G, OUTPUT);

  pinMode(botao, INPUT_PULLUP);
  pinMode(botaoD, INPUT_PULLUP);

  mostrarNumero(numero);
}

void loop() {

  bool estadoAtual = digitalRead(botao);

  bool estadoAtualD =digitalRead(botaoD);

  // Deteta apenas a transição de solto -> pressionado
  if (estadoAnterior == HIGH && estadoAtual == LOW) {

    numero++;

    if (numero > 9) {
      numero = 0;
    }

    
  }if(estadoAnteriorD == HIGH && estadoAtualD == LOW){
    numero--;

    if(numero < 0){
      numero = 9;
    }
   
  }

  mostrarNumero(numero);
  
  estadoAnteriorD = estadoAtualD;
  estadoAnterior = estadoAtual;

  // Pequeno debounce
  delay(20);
}

void mostrarNumero(int n) {

  digitalWrite(A, numeros[n][0]);
  digitalWrite(B, numeros[n][1]);
  digitalWrite(C, numeros[n][2]);
  digitalWrite(D, numeros[n][3]);
  digitalWrite(E, numeros[n][4]);
  digitalWrite(F, numeros[n][5]);
  digitalWrite(G, numeros[n][6]);

}