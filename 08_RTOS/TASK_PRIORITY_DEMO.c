#include <Arduino_FreeRTOS.h>

void HighPriorityTask(void *pvParameters)
{
  while (1)
  {
    Serial.println("High Priority");
    vTaskDelay(500 / portTICK_PERIOD_MS);
  }
}

void LowPriorityTask(void *pvParameters)
{
  while (1)
  {
    Serial.println("Low Priority");
    vTaskDelay(500 / portTICK_PERIOD_MS);
  }
}

void setup()
{
  Serial.begin(9600);

  xTaskCreate(HighPriorityTask, "High", 128, NULL, 2, NULL);
  xTaskCreate(LowPriorityTask, "Low", 128, NULL, 1, NULL);
}

void loop() {}