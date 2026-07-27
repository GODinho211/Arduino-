# 🚦 Arduino Traffic Light (Semáforo)

Projeto de aprendizagem Arduino que simula um semáforo com três LEDs e um botão de passagem.

## 📌 Descrição do funcionamento

O semáforo possui três estados:

🔴 Vermelho  
🟡 Amarelo  
🟢 Verde  

Funcionamento normal:

1. O LED vermelho liga durante 2 segundos.
2. O LED amarelo liga durante 1 segundo.
3. O LED verde liga durante 5 segundos.
4. O ciclo repete continuamente.

Durante o estado vermelho, ao pressionar o botão, o sistema passa imediatamente para o estado verde.

---

## 🧰 Material necessário

| Componente | Quantidade |
|---|---:|
| Arduino UNO / ATmega328P | 1 |
| LED vermelho | 1 |
| LED amarelo | 1 |
| LED verde | 1 |
| Resistência 220Ω | 3 |
| Botão de pressão (Push Button) | 1 |
| Breadboard | 1 |
| Jumpers macho-macho | vários |

## 🧠 Conceitos aprendidos

### Saídas digitais

Controlo dos LEDs:

```cpp
digitalWrite(pin, HIGH);
digitalWrite(pin, LOW);
```

---

### Entradas digitais

Leitura do botão:

```cpp
digitalRead(buttonPin);
```

---

### INPUT_PULLUP

Utilização da resistência interna do Arduino:

```cpp
pinMode(buttonPin, INPUT_PULLUP);
```

Quando o botão não está pressionado:

```
HIGH
```

Quando o botão é pressionado:

```
LOW
```

---

### Temporização com millis()

Em vez de usar:

```cpp
delay()
```

o projeto utiliza:

```cpp
millis()
```

permitindo que o Arduino continue a executar outras tarefas enquanto controla o tempo.



## 🔗 Simulação Wokwi

https://wokwi.com/projects/377018432557516801


