#include <Arduino.h>
#include "BluetoothSerial.h"

BluetoothSerial SerialBT;

bool dispositivoConectado = false;
String mensajeRecibido = "";

void setup() {
  Serial.begin(115200);
  delay(1000);

  Serial.println("Iniciando Bluetooth...");

  if (!SerialBT.begin("ESP32_Masso")) {
    Serial.println("Error iniciando Bluetooth");
  } else {
    Serial.println("Bluetooth iniciado correctamente");
    Serial.println("Nombre del dispositivo: ESP32_Masso");
    Serial.println("Esperando conexion...");
  }
}

void loop() {
  // Detectar conexion
  if (SerialBT.hasClient() && !dispositivoConectado) {
    dispositivoConectado = true;
    Serial.println("Dispositivo conectado");
  }

  // Detectar desconexion
  if (!SerialBT.hasClient() && dispositivoConectado) {
    dispositivoConectado = false;
    Serial.println("Dispositivo desconectado");
  }

  // Leer mensaje completo
  while (SerialBT.available()) {
    char c = SerialBT.read();

    // Fin de linea: procesar mensaje completo
    if (c == '\n' || c == '\r') {
      if (mensajeRecibido.length() > 0) {
        Serial.print("Mensaje recibido: ");
        Serial.println(mensajeRecibido);

        Serial.print("Longitud: ");
        Serial.println(mensajeRecibido.length());

        SerialBT.print("ESP32 recibio: ");
        SerialBT.println(mensajeRecibido);

        mensajeRecibido = "";
      }
    } else {
      mensajeRecibido += c;
    }
  }

  delay(20);
}