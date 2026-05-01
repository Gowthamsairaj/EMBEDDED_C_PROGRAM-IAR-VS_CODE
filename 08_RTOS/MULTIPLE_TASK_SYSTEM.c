#include <Arduino_FreeRTOS.h>

void LEDTask(void *pvParameters)
{
  pinMode(13, OUTPUT);

  while (1)
  {
    digitalWrite(13, HIGH);
    vTaskDelay(500 / portTICK_PERIOD_MS);
    digitalWrite(13, LOW);
    vTaskDelay(500 / portTICK_PERIOD_MS);
  }
}

void SerialTask(void *pvParameters)
{
  while (1)
  {
    Serial.println("Running...");
    vTaskDelay(1000 / portTICK_PERIOD_MS);
  }
}

void setup()
{
  Serial.begin(9600);

  xTaskCreate(LEDTask, "LED", 128, NULL, 1, NULL);
  xTaskCreate(SerialTask, "Serial", 128, NULL, 1, NULL);
}

void loop() {}