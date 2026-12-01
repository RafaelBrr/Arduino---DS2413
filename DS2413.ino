#include <OneWire.h>

#define ONE_WIRE_BUS 2

#define time 1000

OneWire oneWire(ONE_WIRE_BUS);

uint8_t addr[8] = { };



void setup() {

oneWire.reset();//Send reset line 1-wire bus
oneWire.select(addr);//Select device address
oneWire.write(0x5A);//
oneWire.write(0x00);//
  delay(time);
oneWire.reset();//Send reset line 1-wire bus
oneWire.select(addr);//Select device address
oneWire.write(0x5A);//Send write command
oneWire.write(0x01);//Turn on one leds
  delay(time);
oneWire.reset();//Send reset line 1-wire bus
oneWire.select(addr);//Select device address
oneWire.write(0x5A);//Send write command
oneWire.write(0x02);//Turn on two leds
  delay(time);
oneWire.reset();//Send reset line 1-wire bus
oneWire.select(addr);//Select device address
oneWire.write(0x5A);//Send write command
oneWire.write(0x03);//Turn on both leds
  delay(time);

}

void loop() {
  
}