// ===== Segmentos do display =====
// Ligação entre Arduino e segmentos do display

const int A = 4;
const int B = 5;
const int C = 8;
const int D = 7;
const int E = 6;
const int F = 3;
const int G = 2;


// ===== Botões =====
// Botão de incremento e decremento

const int botao = 11;
const int botaoD = 12;


// ===== Buzzer =====

const int buzzer = 13;


// ===== Variáveis =====

int numero = 0; // número atualmente mostrado no display

// Guarda o estado anterior dos botões para detetar um clique
bool estadoAnterior = HIGH;
bool estadoAnteriorD = HIGH;


// ===== Tabela dos números =====
// Ordem dos segmentos: A B C D E F G
// 1 = segmento ligado | 0 = segmento desligado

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

  // Configura os segmentos como saídas

  pinMode(A, OUTPUT);
  pinMode(B, OUTPUT);
  pinMode(C, OUTPUT);
  pinMode(D, OUTPUT);
  pinMode(E, OUTPUT);
  pinMode(F, OUTPUT);
  pinMode(G, OUTPUT);


  // Usa a resistência interna do Arduino para os botões

  pinMode(botao, INPUT_PULLUP);
  pinMode(botaoD, INPUT_PULLUP);


  pinMode(buzzer, OUTPUT);


  // Mostra o valor inicial (0)

  mostrarNumero(numero);

}



void loop() {

  // Leitura dos botões

  bool estadoAtual = digitalRead(botao);
  bool estadoAtualD = digitalRead(botaoD);



  // Deteta clique no botão de incremento
  // HIGH -> LOW significa que o botão foi pressionado

  if (estadoAnterior == HIGH && estadoAtual == LOW) {

    numero++;

    // Depois do 9 volta ao 0

    if (numero > 9) {
      numero = 0;
    }


    // Som de confirmação

    digitalWrite(buzzer, HIGH);
    delay(50);
    digitalWrite(buzzer, LOW);

  }



  // Deteta clique no botão de decremento

  if (estadoAnteriorD == HIGH && estadoAtualD == LOW) {

    numero--;

    // Antes do 0 volta ao 9

    if(numero < 0){
      numero = 9;
    }


    // Som de confirmação

    digitalWrite(buzzer, HIGH);
    delay(50);
    digitalWrite(buzzer, LOW);

  }


  // Atualiza o display

  mostrarNumero(numero);


  // Guarda o estado atual para comparar no próximo ciclo

  estadoAnteriorD = estadoAtualD;
  estadoAnterior = estadoAtual;


  // Pequeno debounce dos botões

  delay(20);

}



void mostrarNumero(int n) {

  // Envia para cada segmento o estado correspondente ao número

  digitalWrite(A, numeros[n][0]);
  digitalWrite(B, numeros[n][1]);
  digitalWrite(C, numeros[n][2]);
  digitalWrite(D, numeros[n][3]);
  digitalWrite(E, numeros[n][4]);
  digitalWrite(F, numeros[n][5]);
  digitalWrite(G, numeros[n][6]);

}