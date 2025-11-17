const int PINO_LDR = A0; //Define o pino

int valorLDR = 0; // Armazena valor pelo sensor ldr

void setup() {

Serial.begin(9600); // leitura iniciada

}

void loop() {

valorLDR = analogRead(PINO_LDR); // Leitura analogica

Serial.print("Intensidade da Luz (0-1023): ");// Exibe a tensão em um valor entre 0- 1 023

Serial.println(valorLDR); // Imprime o valor em uma nova linha

delay(200); // Pausa

}

//https://wokwi.com/projects/447914260456583169
