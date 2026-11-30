#include <OneWire.h>

// Defina o pino de dados
#define ONE_WIRE_BUS 2

OneWire oneWire(ONE_WIRE_BUS);

// Endereço do DS2413 (64 bits), geralmente você lê primeiro
uint8_t addr[8] = { /* endereço aqui */ };

void setup() {
  Serial.begin(9600);
}

void loop() {
  oneWire.reset();
  oneWire.select(addr);
  oneWire.write(0x5A); // comando para escrever PIO

  // Escreve o estado: PIOB e PIOA
  // bit0 = PIOA, bit1 = PIOB
  oneWire.write(0x00); // Ambos LOW
  oneWire.reset();
  
  delay(1000);

  oneWire.reset();
  oneWire.select(addr);
  oneWire.write(0x5A);
  oneWire.write(0x03); // Ambos HIGH
  oneWire.reset();
  
  delay(1000);
}